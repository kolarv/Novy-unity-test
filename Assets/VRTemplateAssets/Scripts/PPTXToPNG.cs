using System.Diagnostics;
using System.IO;
using UnityEngine;

public class PPTXToPNG : MonoBehaviour
{
    [Header("Názvy souborù")]
    public string converterExeName = "PPTXToImages.exe";
    public string pptxFileName = "aaa.pptx";

    public void ConvertPPTXToPNG()
    {
        string baseFolder = Path.Combine(Application.dataPath, "Resources", "Presentation");
        string exePath = Path.Combine(baseFolder, converterExeName);
        exePath = Path.GetFullPath(exePath);
        UnityEngine.Debug.Log("exePath: " + exePath);

        string pptxPath = Path.Combine(baseFolder, pptxFileName);
        pptxPath = Path.GetFullPath(pptxPath);
        UnityEngine.Debug.Log("pptxPath: " + pptxPath);

        string outputFolder = Path.Combine(Application.dataPath, "Resources/Presentation");
        outputFolder = Path.GetFullPath(outputFolder);
        UnityEngine.Debug.Log("outputFolder: " + outputFolder);
        // Zkontroluj, jestli existuje výstupní složka (pokud ne, vytvoø ji)
        if (!Directory.Exists(outputFolder))
            Directory.CreateDirectory(outputFolder);

        // Spustí proces
        Process process = new Process();
        process.StartInfo.FileName = exePath;
        process.StartInfo.Arguments = $"\"{pptxPath}\" \"{outputFolder}\"";
        process.StartInfo.UseShellExecute = false;
        process.StartInfo.CreateNoWindow = true;
        process.Start();
        process.WaitForExit();
    }
}