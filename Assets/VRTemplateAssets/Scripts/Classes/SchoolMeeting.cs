[System.Serializable]
public class SchoolMeeting : ClassScene
{
    public bool isOn = true;
    public string toggleName = "set_meet";
    public string benchName = "bench_meet";
    private string textName = "Schůzka s rodiči";
    private string tag = "Meet";
    private string dataName = "MeetData.json";
    public int[] bench_agenda = new int[] { 0, 0, 0, 0, 0 };   //0 - male, 1 female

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

    static public bool hasWhiteTable = true;
    static public bool hasMap = true;
    static public bool hasGlobe = true;
    static public bool hasProjector = false;

    public string[] settingsTitle = new string[] { "Bílá tabule", "Prezentace", "Naštvaný rodič", "Mapa" };
    public bool[] settingsValue = new bool[] { hasWhiteTable, hasProjector, hasGlobe, hasMap };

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


