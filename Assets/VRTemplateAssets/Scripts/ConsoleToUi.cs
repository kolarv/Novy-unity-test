using UnityEngine;
using TMPro;
using System.IO;

public class FullConsoleLogger : MonoBehaviour
{
    [SerializeField] private TextMeshProUGUI consoleText; // UI Text (TMP)
    [SerializeField] private int maxLines = 30;           // kolik řádků maximálně ukázat v UI

    private string logFilePath;

    private void Awake()
    {
        // složka Logs
        string logDir = Path.Combine(Application.persistentDataPath, "Logs");
        if (!Directory.Exists(logDir))
            Directory.CreateDirectory(logDir);

        logFilePath = Path.Combine(logDir, "log.txt");

        // přepíšeme starý log
        File.WriteAllText(logFilePath, "=== Unity Log Start ===\n");

        Application.logMessageReceived += HandleLog;
    }

    private void OnDestroy()
    {
        Application.logMessageReceived -= HandleLog;
    }

    private void HandleLog(string logString, string stackTrace, LogType type)
    {
        string color = "white";
        switch (type)
        {
            case LogType.Warning: color = "yellow"; break;
            case LogType.Error:
            case LogType.Exception: color = "red"; break;
        }

        // Text na Canvas
        consoleText.text += $"\n<color={color}>[{type}] {logString}</color>";

        // Omezíme počet řádků na obrazovce
        var lines = consoleText.text.Split('\n');
        if (lines.Length > maxLines)
        {
            consoleText.text = string.Join("\n", lines, lines.Length - maxLines, maxLines);
        }

        // Uložíme do souboru
        string fileEntry = $"[{type}] {logString}\n";
        if (!string.IsNullOrEmpty(stackTrace))
            fileEntry += stackTrace + "\n";

        File.AppendAllText(logFilePath, fileEntry);
    }
}
