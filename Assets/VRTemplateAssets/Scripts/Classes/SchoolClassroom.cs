[System.Serializable]
public class SchoolClassroom : ClassScene
{
    public bool isOn = true;
    private string toggleName = "set_class";
    public string benchName = "bench_class";
    private string textName = "Virtuální třída";
    private string tag = "Class";
    private string dataName = "ClassroomData.json";
    public int[] bench_agenda = new int[] { 0, 0, 0, 0, 0 };   //0 - male, 1 female, 2 nic

    public string getName()
    {
        return this.textName;
    }
    public bool isAvailable()
    {
        return this.isOn;
    }
    public string getTag()
    {
        return this.tag;
    }
    public string getDataName()
    {
        return this.dataName;
    }
    public string getToggleName()
    {
        return this.toggleName;
    }
    public int[] getBenchAgenda()
    {
        return this.bench_agenda;
    }
    public string getBenchName()
    {
        return this.benchName;
    }

    static public bool hasWhiteBoard = true;
    static public bool hasProjector = false;
    static public bool hasLabels = true;
    static public bool hasMissingChild = false;

    public string[] settingsTitle = new string[] { "Bílá tabule", "Prezentace", "Jmenovky", "Chybějící dítě" };
    public bool[] settingsValue = new bool[] { hasWhiteBoard, hasProjector, hasLabels, hasMissingChild };

    public string[] getSettingsTitles()
    {
        return this.settingsTitle;
    }
    public bool[] getSettingsValue()
    {
        return this.settingsValue;
    }

    public void setSettingValue(int index, bool value)
    {
        this.settingsValue[index] = value;
    }
    public void setBenchAgenda(int index, int value)
    {
        this.bench_agenda[index] = value;
    }
}

