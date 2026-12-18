using System.Collections.Specialized;
using System.Diagnostics;
using System.Text.RegularExpressions;
using CommunityToolkit.Mvvm.ComponentModel;
using FlexID.Models;
using ObservableCollections;
using R3;
using Windows.Foundation;

namespace FlexID.ViewModels;

public partial class SearchFilterViewModel : ViewModelBase, ISynchronizedViewFilter<InputTarget, InputTargetViewModel>
{
    public SearchFilterViewModel()
    {
        TargetElements.ObserveChanged()
        .Subscribe(TargetElementsChanged).AddTo(disposables);

        this.ObservePropertyChanged(vm => vm.TitlePattern)
        .Debounce(TimeSpan.FromMilliseconds(300))
        .ObserveOnCurrentSynchronizationContext()
        .Subscribe(TitlePatternChanged).AddTo(disposables);

        IntakeFormsChanged();
    }

    private Regex? _elementsPattern;

    private Regex? _intakeFormsPattern;

    private Regex? _titlePattern;

    public ObservableList<string> TargetElements { get; } = [];

    [ObservableProperty]
    public partial bool IsElementsFiltered { get; private set; }

    [ObservableProperty]
    public partial bool IsInjecion { get; set; }

    [ObservableProperty]
    public partial bool IsIngestion { get; set; }

    [ObservableProperty]
    public partial bool IsInhalation { get; set; }

    [ObservableProperty]
    public partial bool IsInhalationTypeV { get; set; }

    [ObservableProperty]
    public partial bool IsInhalationTypeF { get; set; }

    [ObservableProperty]
    public partial bool IsInhalationTypeM { get; set; }

    [ObservableProperty]
    public partial bool IsInhalationTypeS { get; set; }

    [ObservableProperty]
    public partial bool IsInhalationEnabled { get; private set; }

    [ObservableProperty]
    public partial bool IsInhalationTypesEnabled { get; private set; }

    [ObservableProperty]
    public partial bool IsIntakesFiltered { get; private set; }

    [ObservableProperty]
    public partial string TitlePattern { get; set; } = "";

    public event TypedEventHandler<SearchFilterViewModel, EventArgs>? Updated;

    private void TargetElementsChanged(CollectionChangedEvent<string> e)
    {
        Debug.WriteLine($"TargetElementsChanged, e.Action = {e.Action}");
        switch (e.Action)
        {
            case NotifyCollectionChangedAction.Add:
            case NotifyCollectionChangedAction.Remove:
            case NotifyCollectionChangedAction.Replace:
                _elementsPattern = new Regex($@"\b({string.Join("|", TargetElements)})\b");
                IsElementsFiltered = true;
                break;

            case NotifyCollectionChangedAction.Reset:
                _elementsPattern = null;
                IsElementsFiltered = false;
                break;
        }

        Updated?.Invoke(this, EventArgs.Empty);
    }

    partial void OnIsInjecionChanged(bool value) => IntakeFormsChanged();
    partial void OnIsIngestionChanged(bool value) => IntakeFormsChanged();
    partial void OnIsInhalationChanged(bool value) => IntakeFormsChanged();
    partial void OnIsInhalationTypeVChanged(bool value) => IntakeFormsChanged();
    partial void OnIsInhalationTypeFChanged(bool value) => IntakeFormsChanged();
    partial void OnIsInhalationTypeMChanged(bool value) => IntakeFormsChanged();
    partial void OnIsInhalationTypeSChanged(bool value) => IntakeFormsChanged();

    private void IntakeFormsChanged()
    {
        //Debug.WriteLine($"IntakeFormsChanged");
        int i = 0;
        var intakeForms = new string[6];
        if (IsInjecion        /**/) intakeForms[i++] = "Injection";
        if (IsIngestion       /**/) intakeForms[i++] = "Ingestion";
        if (IsInhalation      /**/) intakeForms[i++] = "Inhalation";
        if (IsInhalationTypeV /**/) intakeForms[i++] = "Type[- ]?V";
        if (IsInhalationTypeF /**/) intakeForms[i++] = "Type[- ]?F";
        if (IsInhalationTypeM /**/) intakeForms[i++] = "Type[- ]?M";
        if (IsInhalationTypeS /**/) intakeForms[i++] = "Type[- ]?S";
        if (i != 0)
            _intakeFormsPattern = new Regex($@"\b({string.Join("|", intakeForms.AsSpan()[0..i])})\b");
        else
            _intakeFormsPattern = null;

        IsInhalationEnabled = IsInhalation ||
            !(IsInhalationTypeV || IsInhalationTypeF || IsInhalationTypeM || IsInhalationTypeS);

        IsInhalationTypesEnabled = !IsInhalation;

        IsIntakesFiltered = _intakeFormsPattern is not null;

        Updated?.Invoke(this, EventArgs.Empty);
    }

    private void TitlePatternChanged(string value)
    {
        Regex? regex = null;
        if (value.Length != 0)
        {
            try { regex = new Regex(value); }
            catch { }
        }
        if (!ReferenceEquals(_titlePattern, regex))
        {
            _titlePattern = regex;
            Updated?.Invoke(this, EventArgs.Empty);
        }
    }

    public bool IsMatch(InputTarget target, InputTargetViewModel _)
    {
        return
            (_elementsPattern?.IsMatch(target.Nuclide) ?? true) &&
            (_intakeFormsPattern?.IsMatch(target.Title) ?? true) &&
            (_titlePattern?.IsMatch(target.Title) ?? true);
    }
}
