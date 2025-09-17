[System.Serializable]
public class SettingsData
{
    public int cameraIndex;     //vyber kamery
    public int viewIndex;       //vyber rozvrzeni kamer
    public bool teleport;       //nastaveni teleportu


    public int getCamera()
    {
        return this.cameraIndex;
    }
    public void setCamera(int camera)
    {
        this.cameraIndex = camera;
    }
    public int getView()
    {
        return this.viewIndex;
    }
    public void setView(int view)
    {
        this.viewIndex = view;
    }
    public bool getTeleport()
    {
        return this.teleport;
    }
    public void setTeleport(bool teleportSetting)
    {
        this.teleport = teleportSetting;
    }
}
