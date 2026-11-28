using System.CommandLine;
using System.CommandLine.Parsing;
using System.Text.RegularExpressions;

namespace FlexID;

internal class Program_Run
{
    /// <summary>
    /// 'run' command.
    /// </summary>
    public static Command Command { get; }

    static readonly Option<string[]> InputFileOption = new("--input", "-i")
    {
        HelpName = "path",
        Description = "The input file for the calculation",
        AllowMultipleArgumentsPerToken = true,
        Arity = ArgumentArity.OneOrMore,
    };

    static readonly Option<Regex[]> InputPatternOption = new("--regex", "-x")
    {
        HelpName = "regex",
        Description = "The regular-expression pattern to match built-in input files",
        AllowMultipleArgumentsPerToken = true,
        Arity = ArgumentArity.OneOrMore,
        CustomParser = result => [.. result.Tokens.Select(pattern => new Regex(pattern.Value))],
    };

    static readonly Option<string> OutputDirectoryOption = new("--output-dir", "-od")
    {
        HelpName = "path",
        Description = "The leading part of all output file paths",
    };

    static readonly Option<string[]> OutputFileOption = new("--output", "-o")
    {
        HelpName = "path",
        Description = "The trailing part of an output file path (no suffix and extension)",
        AllowMultipleArgumentsPerToken = true,
        Arity = ArgumentArity.OneOrMore,
    };

    static readonly Option<FileInfo> ComputeTimeMeshFileOption = new("--compute-mesh", "-mc")
    {
        HelpName = "path",
        Description = "The computational time mesh file",
    };

    static readonly Option<FileInfo> OutputTimieMeshFileOption = new("--output-mesh", "-mo")
    {
        HelpName = "path",
        Description = "The output time mesh file",
    };

    static readonly Option<string> CommitmentPeriodOption = new("--commitment-period", "-cp")
    {
        HelpName = "num+unit",
        Description = "The commitment period, unit=[days, months, years]",
    };

    static readonly Option<string[]> ParameterOption = new("--parameter", "-p")
    {
        HelpName = "name=value",
        Description = "The additional parameter for the calculation",
    };

    static readonly Option<bool?> DryRunOption = new("--dry-run")
    {
        Description = "Perform a dry run without actually executing the calculation",
    };

    static Program_Run()
    {
        OutputDirectoryOption.AcceptLegalFilePathsOnly();
        OutputFileOption.AcceptLegalFilePathsOnly();
        ComputeTimeMeshFileOption.AcceptExistingOnly();
        OutputTimieMeshFileOption.AcceptExistingOnly();

        Command = new("run", "Run input and get results as output.")
        {
            InputFileOption,
            InputPatternOption,
            OutputDirectoryOption,
            OutputFileOption,
            ComputeTimeMeshFileOption,
            OutputTimieMeshFileOption,
            CommitmentPeriodOption,
            ParameterOption,
            DryRunOption,
        };

        Command.Validators.Add(Validate);
        Command.SetAction(Execute);
    }

    private static void Validate(CommandResult result)
    {
        var options = result.Children.OfType<OptionResult>().Select(or => or.Option);
        if (options.Contains(InputFileOption) && options.Contains(InputPatternOption))
        {
            result.AddError($"Options {InputFileOption.Name} and {InputPatternOption.Name} cannot be used together");
            return;
        }

        var inputsCount = result.GetResult(InputFileOption)?.Tokens.Count ?? 0;
        var outputsCount = result.GetResult(OutputFileOption)?.Tokens.Count ?? 0;
        if (inputsCount != 0)
        {
            if (outputsCount != 0 && outputsCount != inputsCount)
            {
                result.AddError($"{InputFileOption.Name} and {OutputFileOption.Name} should be equal in number");
                return;
            }
        }
        else
        {
            if (outputsCount != 0)
            {
                result.AddError($"{InputPatternOption.Name} and {OutputFileOption.Name} cannot be used together");
            }
        }
    }

    private static async Task<int> Execute(ParseResult parseResult)
    {
        var inputs = GetInputs(parseResult.GetValue(InputFileOption));
        var patterns = parseResult.GetValue(InputPatternOption) ?? [];

        var outputDir = Path.GetFullPath(parseResult.GetValue(OutputDirectoryOption) ?? Environment.CurrentDirectory);
        var outputs = (parseResult.GetValue(OutputFileOption) ?? []).AsEnumerable();

        var computeTimeMeshPath = parseResult.GetValue(ComputeTimeMeshFileOption) ??
                new FileInfo(Path.Combine(AppResource.BaseDir, @"lib\TimeMesh\time.dat"));
        var outputTimeMeshPath = parseResult.GetValue(OutputTimieMeshFileOption) ??
                new FileInfo(Path.Combine(AppResource.BaseDir, @"lib\TimeMesh\out-time-OIR.dat"));
        var commitmentPeriod = parseResult.GetValue(CommitmentPeriodOption) ?? "50years";

        bool dryRun = parseResult.GetValue(DryRunOption) ?? false;

        bool? outputDose = null;
        bool? outputDoseRate = null;
        bool? outputRetention = null;
        bool? outputCumulative = null;
        bool? outputAtoms = null;

        bool? printCompartments = null;
        bool? printTransfers = null;
        bool? printScoefficients = null;

        foreach (var parameter in parseResult.GetValue(ParameterOption) ?? [])
        {
            var parts = parameter.Split('=', 2);
            if (parts.Length != 2)
                continue;

            var name = parts[0];
            var value = parts[1];

            switch (name)
            {
                case nameof(InputData.OutputDose):
                    outputDose = bool.Parse(value);
                    break;
                case nameof(InputData.OutputDoseRate):
                    outputDoseRate = bool.Parse(value);
                    break;
                case nameof(InputData.OutputRetention):
                    outputRetention = bool.Parse(value);
                    break;
                case nameof(InputData.OutputCumulative):
                    outputCumulative = bool.Parse(value);
                    break;
                case nameof(InputData.OutputAtoms):
                    outputAtoms = bool.Parse(value);
                    break;

                case nameof(InputData.PrintCompartments):
                    printCompartments = bool.Parse(value);
                    break;
                case nameof(InputData.PrintTransfers):
                    printTransfers = bool.Parse(value);
                    break;
                case nameof(InputData.PrintScoefficients):
                    printScoefficients = bool.Parse(value);
                    break;
            }
        }

        if (inputs.Length == 0)
        {
            bool IsMatch(string path) =>
                patterns.Length == 0 ||
                patterns.Any(pattern => pattern.IsMatch(Path.GetFileNameWithoutExtension(path)));
            try
            {
                var dirPath = Path.Combine(AppResource.BaseDir, @"inp\OIR");
                inputs = [.. Directory.EnumerateFiles(dirPath, "*.inp", SearchOption.AllDirectories)
                    .Where(IsMatch).Select(path => new FileInfo(path))];
            }
            catch (Exception e) when (e is IOException || e is SystemException)
            {
                // dirPathが存在しない場合など。
                throw new Exception("Failed to enumerate built-in inputs");
            }
        }

        if (outputs.Count() == 0)
            outputs = inputs.Select(input => Path.GetFileNameWithoutExtension(input.Name));
        outputs = outputs.Select(output => Path.Combine(outputDir, output));

        var targets = inputs.Zip(outputs).ToArray();

        var cts = new CancellationTokenSource();

        Console.CancelKeyPress += (sender, eargs) =>
        {
            eargs.Cancel = true;
            cts.Cancel();
        };

        var errors = false;
        var runner = new ParallelRunner<(FileInfo Input, string Output)>(targets);
        var presenter = new ProgressPresenter(inputs.Length, cts.Token);
        runner.StartItem += target => presenter.Start(target.Input.Name);
        runner.SuccessItem += target => presenter.Stop(target.Input.Name, $"\x1B[36mOK\x1B[0m");
        runner.FailureItem += (target, exception) =>
        {
            errors = true;

            var message = exception.Message;
            if (exception is InputErrorsException inputErrors &&
                inputErrors.Errors.Count > 1)
            {
                message = $"{inputErrors.Errors.Count} errors found.{Environment.NewLine}{message}";
            }

            presenter.Stop(target.Input.Name, $"\x1B[31mNG\x1B[0m", message);
        };

        await runner.StartAsync((target, cancellationToken) =>
        {
            var outDir = Path.GetDirectoryName(target.Output)!;
            var outName = Path.GetFileNameWithoutExtension(target.Output);

            var reader = new InputDataReader_OIR(target.Input.FullName);
            var data = reader.Read();

            data.OutputDose = outputDose ?? data.OutputDose;
            data.OutputDoseRate = outputDoseRate ?? data.OutputDoseRate;
            data.OutputRetention = outputRetention ?? data.OutputRetention;
            data.OutputCumulative = outputCumulative ?? data.OutputCumulative;
            data.OutputAtoms = outputAtoms ?? data.OutputAtoms;

            data.PrintCompartments = printCompartments ?? data.PrintCompartments;
            data.PrintTransfers = printTransfers ?? data.PrintTransfers;
            data.PrintScoefficients = printScoefficients ?? data.PrintScoefficients;

            var main = new MainRoutine_OIR(data)
            {
                OutputDirectory  /**/= outDir,
                OutputFileName   /**/= outName,
                ComputeTimeMesh  /**/= new TimeMesh(computeTimeMeshPath.FullName),
                OutputTimeMesh   /**/= new TimeMesh(outputTimeMeshPath.FullName),
                CommitmentPeriod /**/= TimeMesh.CommitmentPeriodToSeconds(commitmentPeriod),
                DryRun           /**/= dryRun,
            };

            main.Start(cancellationToken);

        }, cts.Token);

        await presenter.WaitForExit();
        Console.WriteLine();

        return errors ? 1 : 0;
    }

    /// <summary>
    /// -iで指定された入力ファイルを列挙する。
    /// </summary>
    /// <param name="inputFiles"></param>
    /// <returns></returns>
    private static FileInfo[] GetInputs(string[]? inputFiles)
    {
        // ワイルドカードを含む場合は、カレントディレクトリを基準にしてこれを展開する。
        static IEnumerable<string> ExpandWildCards(string path) =>
            path.Contains('*') || path.Contains('?')
                ? Directory.EnumerateFiles(Environment.CurrentDirectory, path, SearchOption.TopDirectoryOnly)
                : [Path.GetFullPath(path)];

        return (inputFiles ?? [])
                .SelectMany(ExpandWildCards)
                .Distinct(StringComparer.OrdinalIgnoreCase)
                .Where(File.Exists).Select(path => new FileInfo(path))
                .ToArray();
    }
}
