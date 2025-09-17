[System.Serializable]
public class SchoolUniverzity : ClassScene
{
    public bool isOn = false;
    public string toggleName = "set_university";
    private string textName = "Přednášková hala";
    private string tag = "University";
    private string dataName = "UniversityData.json";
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
        return null;
    }

    static public bool hasMap = false;
    static public bool hasGlobe = true;
    static public bool hasProjector = false;

    public string[] settingsTitle = new string[] { "Mapa", "Tabule bez křídy", "Projektor" };
    public bool[] settingsValue = new bool[] { hasMap, hasGlobe, hasProjector };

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