
[System.Serializable]
public class SchoolCorridor : ClassScene
{
    public bool isOn = true;
    private string toggleName = "set_corridor";
    public string benchName = "bench_corridor";
    private string textName = "Školní chodba";
    private string tag = "Corridor";
    private string dataName = "CorridorData.json";
    public int[] bench_agenda = new int[] { 0 };   //0 - male, 1 female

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

    static public bool hasKid = true;
    static public bool hasGraffiti = true;
    static public bool hasBrokenBench = true;

    public string[] settingsTitle = new string[] { "Dítě na lavičce", "Nápis na zdi", "Poničená lavička" };
    public bool[] settingsValue = new bool[] { hasKid, hasGraffiti, hasBrokenBench };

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
