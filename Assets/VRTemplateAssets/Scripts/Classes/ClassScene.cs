public interface ClassScene
{
    string getName();
    bool isAvailable();
    string getTag();
    string getDataName();
    string[] getSettingsTitles();
    bool[] getSettingsValue();
    string getToggleName();
    int[] getBenchAgenda();
    string getBenchName();

    void setSettingValue(int index, bool value);
    void setBenchAgenda(int index, int choice);
};
