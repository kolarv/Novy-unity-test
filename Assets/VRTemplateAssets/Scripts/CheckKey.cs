using System;
using UnityEngine;
using UnityEngine.SceneManagement;
using MySql.Data.MySqlClient;
using TMPro;

public class CheckKey : MonoBehaviour
{
    
    public TMP_InputField keyInput; // InputField pro zadání klíče
    //private string connectionString = "Server=localhost;Port=3306;Database=db_vr_app;User ID=root;Password=root;SslMode=None;"; // Připojení k DB ; změna portu na 3306 z 8889
    private string connectionString = "Server=147.228.150.10;Port=3306;Database=db_vr_app;User ID=kvd_vr_user;Password=KVD_VR_aplikace_2024;SslMode=None;";
 
    public void VerifyKey()
    {
        
        string userKey = keyInput.text;
        Debug.Log(userKey);
        if (CheckKeyInDatabase(userKey))
        {
            Debug.Log("✅ Klíč je správný! Přesměrování...");
        }
        else
        {
            Debug.LogError("❌ Špatný klíč!");
        }
    }

    private bool CheckKeyInDatabase(string key)
    {
        using (MySqlConnection conn = new MySqlConnection(connectionString))
        {
            try
            {
                switch (key)
                {
                    case "Trida":
                        SceneManager.LoadScene("Trida");
                        break;
                    case "Kabinet":
                        SceneManager.LoadScene("Kabinet");
                        break;
                    case "Chodba":
                        SceneManager.LoadScene("Chodba");
                        break;

                    default:

                    conn.Open();
                    Debug.Log("🔗 Připojeno k databázi!");

                        //string query = "INSERT INTO `testbase` (`Value`) VALUES ('" + key + "');"; //testovací konekce na DB, odstranit a odkomentovat spodní query
                        /*
                        string query = "SELECT s.name FROM vr_lobbies l JOIN vr_scenes s ON l.scene_id = s.id WHERE l.hash = '" + key + "';";
                        Debug.Log(query);

                    using (MySqlCommand cmd = new MySqlCommand(query, conn))
                    {
                        cmd.Parameters.AddWithValue("@key", key);
                        var result = cmd.ExecuteScalar();

                        if (result != null)
                        {
                            GlobalHash.CurrentHash = key;
                            string sceneName = result.ToString();
                            Debug.Log($"✅ Klíč platný, načítám scénu: {sceneName}");
                            SceneManager.LoadScene(sceneName);
                            return true;
                        }
                    }*/
                        string query = "SELECT s.name, l.id FROM vr_lobbies l JOIN vr_scenes s ON l.scene_id = s.id WHERE l.hash = @key;";
                        using (MySqlCommand cmd = new MySqlCommand(query, conn))
                        {
                            cmd.Parameters.AddWithValue("@key", key);
                            using (MySqlDataReader reader = cmd.ExecuteReader())
                            {
                                if (reader.Read())
                                {
                                    GlobalHash.CurrentHash = key;
                                    GlobalHash.ID = reader.GetInt32("id");
                                    string sceneName = reader.GetString("name");

                                    Debug.Log($"✅ Klíč platný, načítám scénu: {sceneName}, Lobby ID: {GlobalHash.ID}");
                                    SceneManager.LoadScene(sceneName);
                                    return true;
                                }
                            }
                        }
                        break;
                }

            }
            catch (Exception ex)
            {
                Debug.LogError("❌ Chyba při připojení k databázi: " + ex.Message);
            }
        }

        return false;
    }
}
