using System;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using MySql.Data.MySqlClient;
using Unity.VisualScripting;

public class LobbyManager : MonoBehaviour
{
    private string connectionString = "Server=147.228.150.10;Port=3306;Database=db_vr_app;User ID=kvd_vr_user;Password=KVD_VR_aplikace_2024;SslMode=None;";

    [Serializable]
    public class PersonData
    {
        public int personId;
        public string gender;
        public int position;
        public string name;
    }

    public static List<PersonData> LoadedPersons = new();

    void Start()
    {
        StartCoroutine(LoadAndActivate(GlobalHash.ID));
    }

    private IEnumerator LoadAndActivate(int lobbyId)
    {
        yield return StartCoroutine(LoadPersonData(lobbyId));
        yield return new WaitForSeconds(0.1f); // krátké zpoždìní pro jistotu
        ActivateAvatars();
    }

    private IEnumerator LoadPersonData(int lobbyId)
    {
        LoadedPersons.Clear();

        for (int i = 0; i < 5; i++)
        {
            GlobalHash.Genders[i] = "default";
            GlobalHash.Names[i] = "";
        }

        using (MySqlConnection conn = new MySqlConnection(connectionString))
        {
            try
            {
                conn.Open();

                string query = @"
                    SELECT p.id, p.gender, p.position, p.name
                    FROM vr_sessions s
                    JOIN vr_persons p ON s.person_id = p.id
                    WHERE s.lobby_id = @lobbyId;
                ";

                using (MySqlCommand cmd = new MySqlCommand(query, conn))
                {
                    cmd.Parameters.AddWithValue("@lobbyId", lobbyId);

                    using (var reader = cmd.ExecuteReader())
                    {
                        while (reader.Read())
                        {
                            var person = new PersonData
                            {
                                personId = reader.GetInt32("id"),
                                gender = reader.GetString("gender"),
                                position = reader.GetInt32("position"),
                                name = reader.GetString("name").ToLower()
                            };

                            LoadedPersons.Add(person);

                            if (person.position >= 0 && person.position < 5)
                            {
                                GlobalHash.Genders[person.position] = person.gender;
                                GlobalHash.Names[person.position] = person.name;
                            }
                        }
                    }
                }

                Debug.Log("Data osob byla úspìšnì naètena.");
                foreach (var name in GlobalHash.Names) Debug.Log(name+" aaaaaaaaaaaaaaa");
            }
            catch (Exception ex)
            {
                Debug.LogError("Chyba pøi naèítání osob z databáze: " + ex.Message);
            }
        }

        yield return null;
    }
    /*
    private void ActivateAvatars()
    {
        for (int i = 0; i < GlobalHash.Names.Length; i++)
        {
            string nameToEnable = GlobalHash.Names[i];
            if (string.IsNullOrEmpty(nameToEnable)) continue;

            string zakName = "Zak_" + (i + 1); // zak_1 až zak_5
            GameObject zakGroup = GameObject.Find(zakName);
            if (zakGroup == null)
            {
                Debug.LogWarning($"Skupina {zakName} nebyla nalezena. aaaaaaaaaaa");
                continue;
            }
            else { Debug.Log(zakGroup.name + " bbbbbbbbbb"); }

            foreach (Transform child in zakGroup.transform)
            {
                string childName = child.name.ToLower();
                
                bool active = childName == nameToEnable;
                Debug.Log(childName + " bbbbbbbbbb "+active );
                child.gameObject.SetActive(active);

                if (active)
                {
                    Debug.Log($"Aktivována postava '{child.name}' ve skupinì {zakName} aaaaaaaaaaaaaaa");
                }
            }
        }
    }*/
    private void ActivateAvatars()
    {
        for (int i = 0; i < GlobalHash.Names.Length; i++)
        {
            string nameToEnable = GlobalHash.Names[i];
            if (string.IsNullOrEmpty(nameToEnable)) continue;

            string zakName = "Zak_" + (i + 1); // zak_1 až zak_5
            GameObject zakGroup = GameObject.Find(zakName);
            if (zakGroup == null)
            {
                Debug.LogWarning($"Skupina {zakName} nebyla nalezena. aaaaaa");
                continue;
            }
            else { Debug.Log(zakGroup.name + " bbbbbbbbbb"); }

            foreach (Transform child in zakGroup.transform)
            {
                string childName = child.name.ToLower();

                // Tyto objekty nikdy nevypínej
                if (childName == "zak_stul" || childName == "zak_zidle")
                    continue;

                bool shouldBeActive = (childName == nameToEnable);
                Debug.Log(childName + " bbbbbbbbbb " + shouldBeActive);
                child.gameObject.SetActive(shouldBeActive);

                if (shouldBeActive)
                    Debug.Log($"Aktivována postava '{child.name}' ve skupinì {zakName} aaaaaaaaaaaaaaa");
            }
        }
    }

}
