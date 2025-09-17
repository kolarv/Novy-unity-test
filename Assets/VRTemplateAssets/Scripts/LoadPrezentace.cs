using UnityEngine;
using System.Collections;
using MySql.Data.MySqlClient;

// UI wrapper
using VoltstroStudios.UnityWebBrowser;
// skutečný klient
using VoltstroStudios.UnityWebBrowser.Core;
using VoltstroStudios.UnityWebBrowser;

public class LoadPrezentace : MonoBehaviour
{
    [Header("DB")]
    [TextArea]
    [SerializeField]
    private string connectionString =
        "Server=147.228.150.10;Port=3306;Database=db_vr_app;User ID=kvd_vr_user;Password=KVD_VR_aplikace_2024;SslMode=None;";

    [Header("UWB")]
    [Tooltip("Objekt s WebBrowserUIBasic (např. WebTestTest)")]
    [SerializeField] private WebBrowserUIBasic webBrowserUI;

    [Tooltip("Browser Client (přiřaď ten samý, co je v poli 'Browser Client' u UI)")]
    [SerializeField] private WebBrowserClient browserClient;

    private void Start()
    {
        LoadFromDatabase();
        StartCoroutine(OpenInBrowserWhenReady());
    }

    private void LoadFromDatabase()
    {
        int lobbyId = GlobalHash.ID;
        string prezentaceUrl = null;

        using (var conn = new MySqlConnection(connectionString))
        {
            try
            {
                conn.Open();
                const string sql = "SELECT Prezentace FROM vr_sessions WHERE lobby_id = @lobbyId LIMIT 1";
                using (var cmd = new MySqlCommand(sql, conn))
                {
                    cmd.Parameters.AddWithValue("@lobbyId", lobbyId);
                    var result = cmd.ExecuteScalar();

                    if (result != null && result != System.DBNull.Value)
                        prezentaceUrl = result.ToString();
                    else
                        Debug.LogWarning($"[DB] Nenašel jsem Prezentace pro lobby_id={lobbyId}.");
                }
            }
            catch (System.Exception ex)
            {
                Debug.LogError("[DB] Chyba: " + ex.Message);
            }
        }

        if (!string.IsNullOrWhiteSpace(prezentaceUrl))
        {
            GlobalHash.Prezentace = prezentaceUrl;
            Debug.Log("[GlobalHash] Prezentace -> " + GlobalHash.Prezentace);
        }
    }

    private IEnumerator OpenInBrowserWhenReady()
    {
        if (browserClient == null)
        {
            Debug.LogWarning("[UWB] WebBrowserClient není přiřazen.");
            yield break;
        }

        // Počkej malou chvíli, než se klient spustí
        yield return new WaitForSeconds(1.5f);

        var url = GlobalHash.Prezentace;
        if (!string.IsNullOrWhiteSpace(url))
        {
            try
            {
                browserClient.LoadUrl(url);
                Debug.Log("[UWB] Otevřeno: " + url);
            }
            catch (System.Exception ex)
            {
                Debug.LogError("[UWB] Nepodařilo se načíst URL: " + ex.Message);
            }
        }
        else
        {
            Debug.LogWarning("[UWB] GlobalHash.Prezentace je prázdná.");
        }
    }
}
