
[System.Serializable]
public class SchoolCabinet : ClassScene
{
    public bool isOn = true;
    private string toggleName = "set_cabinet";
    public string benchName = "bench_cabinet";
    private string textName = "Kabinet";
    private string tag = "Cabinet";
    private string dataName = "CabinetData.json";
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

    static public bool hasAngryParent = true;

    public string[] settingsTitle = new string[] { "Naštvaný rodič" };
    public bool[] settingsValue = new bool[] { hasAngryParent };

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
