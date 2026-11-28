using System.CommandLine;
using System.Globalization;

namespace FlexID;

internal partial class Program
{
    static async Task<int> Main(string[] args)
    {
        // OSの言語設定を無視して、英語メッセージを表示する。
        CultureInfo.DefaultThreadCurrentUICulture = CultureInfo.GetCultureInfo("en-US");

        RootCommand rootCommand = new("CLI interface for FlexID (Flexible code for Internal Dosimetry)");
        rootCommand.Subcommands.Add(Program_Run.Command);
        rootCommand.Subcommands.Add(Program_Gen.Command);

        args = NormalizeArguments(args);

        ParseResult parseResult = rootCommand.Parse(args);
        return parseResult.Invoke();
    }

    private static string[] NormalizeArguments(string[] args)
    {
        var normalized = new List<string>(args.Length);

        foreach (string arg in args)
        {
            if (arg.StartsWith("-p", StringComparison.Ordinal))
            {
                // -pName=Value
                // ↓
                // -p Name=Value
                normalized.Add("-p");
                normalized.Add(arg.AsSpan(2).ToString());
            }
            else
            {
                normalized.Add(arg);
            }
        }

        return [.. normalized];
    }
}
