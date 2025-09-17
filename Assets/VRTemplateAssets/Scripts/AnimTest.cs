using BNG;
using MySql.Data.MySqlClient;
using System;
using System.Collections;
using UnityEngine;

public class AnimTest : MonoBehaviour
{
    private Animator controller;
    private bool isSitting = true;
    private bool isAsking = false;

    public int personId;

    public string promena;
    public float animLenght = 2f;

    [SerializeField] string nameController = "Controller 1";
    [SerializeField] string NameOfTheMQTTReceiver = "";
    [SerializeField] mqttReceiver _eventSender;

    void Start()
    {
        Debug.Log("[AnimTest] Start() spuštìn");

        promena = NameOfTheMQTTReceiver;
        GameObject avatar = GameObject.Find(promena);

        if (avatar == null)
        {
            Debug.LogError("[AnimTest] Objekt '" + promena + "' nebyl nalezen.");
            return;
        }

        _eventSender = avatar.GetComponent<mqttReceiver>();
        if (_eventSender == null)
        {
            Debug.LogError("[AnimTest] mqttReceiver na objektu '" + promena + "' nebyl nalezen.");
            return;
        }

        _eventSender.OnMessageArrived += OnMessageArrivedHandler;
        Debug.Log("[AnimTest] Pøiøazení handleru probìhlo.");

        controller = GetComponent<Animator>();
        if (controller == null)
        {
            controller = GetComponentInChildren<Animator>();
            if (controller == null)
            {
                Debug.LogError("[AnimTest] Animator nebyl nalezen na objektu ani v jeho dìtech.");
                return;
            }
        }

        Debug.Log("[AnimTest] Animator pøipojen: " + controller.runtimeAnimatorController.name);
    }

    void Update()
    {
        if (Input.GetKeyDown(KeyCode.Space))
        {
            Debug.Log("Toggle sezení: " + isSitting);
            Sezeni();
        }

        if (Input.GetKeyDown(KeyCode.C))
        {
            StartCoroutine(Clappin());
        }
    }

    private IEnumerator Clappin()
    {
        if (controller == null) yield break;
        controller.SetBool("isClaping", true);
        yield return new WaitForSeconds(animLenght);
        controller.SetBool("isClaping", false);
        DBSendSedni();
        if (_eventSender != null)
        {
            _eventSender.PublishMessage("sedi");
            Debug.Log("[AnimTest] Po tleskání odesláno 'sedi'");
        }
    }

    private void Hlasit()
    {
        if (controller == null) return;
        isAsking = !isAsking;
        Debug.Log("hlaseni bool " + isAsking);
        controller.SetBool("isAsking", isAsking);
    }

    private void Sezeni()
    {
        if (controller == null) return;
        isSitting = !isSitting;
        controller.SetBool("isSitting", isSitting);
    }

    private IEnumerator Nadavani()
    {
        if (controller == null) yield break;
        controller.SetBool("isAngry", true);
        yield return new WaitForSeconds(animLenght);
        controller.SetBool("isAngry", false);
        DBSendSedni();
        if (_eventSender != null)
        {
            _eventSender.PublishMessage("sedi");
            Debug.Log("[AnimTest] Po nadávání odesláno 'sedi'");
        }
    }

    private IEnumerator Beznadej()
    {
        if (controller == null) yield break;
        controller.SetBool("isDisbelief", true);
        yield return new WaitForSeconds(animLenght);
        controller.SetBool("isDisbelief", false);
        DBSendSedni();
        if (_eventSender != null)
        {
            _eventSender.PublishMessage("sedi");
            Debug.Log("[AnimTest] Po nadávání odesláno 'sedi'");
        }
    }

    public void OnMessageArrivedHandler(string newMsg)
    {
        Debug.Log("[AnimTest] Pøišla zpráva z MQTT: " + newMsg);

        if (controller == null)
        {
            Debug.LogError("[AnimTest] Animator je null v OnMessageArrivedHandler. Zpráva: " + newMsg);
            return;
        }

        switch (newMsg)
        {
            case "sedi":
                Debug.Log("Sednul si");
                controller.SetBool("isAsking", false);
                controller.SetBool("isSitting", true);
                
                break;
            case "stoji":
                Debug.Log("Stoupnul si");
                controller.SetBool("isSitting", false);
                break;
            case "hlasi":
                controller.SetBool("isAsking", true);
                //Hlasit();
                Debug.Log("prislo hlaseni");
                break;
            /*case "odhlásit":
                controller.SetBool("isAsking", false);
                Debug.Log("Odhlásil se");
                break;*/
            case "tleska":
                StartCoroutine(Clappin());
                Debug.Log("Tleská");
                break;
            case "zoufa":
                StartCoroutine(Beznadej());
                Debug.Log("Zoufá si");
                break;
            case "nadava":
                StartCoroutine(Nadavani());
                Debug.Log("Nadává");
                break;
            default:
                Debug.Log("Neznámý pøíkaz, fallback na sezení");
                controller.SetBool("isSitting", true);
                break;
        }

        Debug.Log("MQTT Event z objektu '" + nameController + "': " + newMsg);
    }

    public void DBSendSedni()
    {
        int lobbyId = GlobalHash.ID;
        string connectionString = "Server=147.228.150.10;Port=3306;Database=db_vr_app;User ID=kvd_vr_user;Password=KVD_VR_aplikace_2024;SslMode=None;";
        using (MySqlConnection conn = new MySqlConnection(connectionString))
        {
            try
            {
                conn.Open();

                string query = @"
                    UPDATE vr_sessions
                    SET action_id = 1
                    WHERE lobby_id = @lobbyId AND person_id = @personId;
                ";

                using (MySqlCommand cmd = new MySqlCommand(query, conn))
                {
                    cmd.Parameters.AddWithValue("@lobbyId", lobbyId);
                    cmd.Parameters.AddWithValue("@personId", personId);

                    int rowsAffected = cmd.ExecuteNonQuery();

                    if (rowsAffected > 0)
                        Debug.Log($"Databáze: action_id nastaveno na 1 pro person_id={personId}, lobby_id={lobbyId}. ccccccccccccccccc");
                    else
                        Debug.LogWarning($"Žádný øádek nebyl upraven. Možná chybné ID? cccccccccccccccccc");
                }
            }
            catch (Exception ex)
            {
                Debug.LogError("Chyba pøi zápisu do databáze:  cccccccccccccccccccc " + ex.Message);
            }
        }
    }

}

