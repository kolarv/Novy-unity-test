using MySql.Data.MySqlClient;
using System;
using TMPro;
using UnityEngine;
using UnityEngine.SceneManagement;

public class OnLoadSettingsFromDB
{
    public TMP_InputField keyInput; // InputField pro zadání klíče
    //private string connectionString = "Server=localhost;Port=3306;Database=db_vr_app;User ID=root;Password=root;SslMode=None;"; // Připojení k DB ; změna portu na 3306 z 8889
    private string connectionString = "Server=147.228.150.10;Port=1842;Database=db_vr_app;User ID=kvd_vr_user;Password=KVD_VR_aplikace_2024;SslMode=None;"; // https://www.vr-control.fpe.zcu.cz/phpmyadmin
    private bool CheckKeyInDatabase(string key)
    {
        using (MySqlConnection conn = new MySqlConnection(connectionString))
        {
            try
            {
                conn.Open();
                Debug.Log("🔗 Připojeno k databázi!");
                string query = "INSERT INTO `testbase` (`Value`) VALUES ('" + key + "');"; //testovací konekce na DB, odstranit a odkomentovat spodní query

                        //string query = "SELECT hash FROM `vr_lobbies` WHERE hash = SHA2(@key, 256) LIMIT 1";
                        using (MySqlCommand cmd = new MySqlCommand(query, conn))
                        {
                            cmd.Parameters.AddWithValue("@key", key);
                            var result = cmd.ExecuteScalar();

                            if (result != null)
                            {
                                string sceneName = result.ToString();
                                Debug.Log($"✅ Klíč platný, načítám scénu: {sceneName}");
                                SceneManager.LoadScene(sceneName);
                                return true;
                            }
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
