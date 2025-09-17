using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using M2MqttUnity;
using uPLibrary.Networking.M2Mqtt;
using uPLibrary.Networking.M2Mqtt.Messages;

public class mqttReceiver : M2MqttUnityClient
{
    [Header("MQTT topics")]
    [Tooltip("Jméno podtopicu avataru (napø. avatar_2), pøidá se za vr_session<ID>/")]
    public string topicPersonal; // nastavuje se ruènì v Inspectoru (napø. avatar_2)

    public string messagePublish = ""; // zpráva k odeslání

    [Tooltip("Automatické testování pøi startu")]
    public bool autoTest = false;

    private string m_msg;
    public string msg
    {
        get { return m_msg; }
        set
        {
            if (m_msg == value) return;
            m_msg = value;
            OnMessageArrived?.Invoke(m_msg);
        }
    }

    public event OnMessageArrivedDelegate OnMessageArrived;
    public delegate void OnMessageArrivedDelegate(string newMsg);

    private bool m_isConnected;
    public bool isConnected
    {
        get { return m_isConnected; }
        set
        {
            if (m_isConnected == value) return;
            m_isConnected = value;
            OnConnectionSucceeded?.Invoke(isConnected);
        }
    }

    public event OnConnectionSucceededDelegate OnConnectionSucceeded;
    public delegate void OnConnectionSucceededDelegate(bool isConnected);

    private List<string> eventMessages = new List<string>();

    public void Publish()
    {
        if (!string.IsNullOrEmpty(topicPersonal))
        {
            string fullTopic = "vr_lobby_" + GlobalHash.ID + "/" + topicPersonal;

            client.Publish(fullTopic, System.Text.Encoding.UTF8.GetBytes(messagePublish), MqttMsgBase.QOS_LEVEL_EXACTLY_ONCE, false);
            Debug.Log($"Zpráva publikována na {fullTopic}: {messagePublish}");
        }
    }

    public void SetEncrypted(bool isEncrypted)
    {
        this.isEncrypted = isEncrypted;
    }

    protected override void OnConnecting()
    {
        base.OnConnecting();
    }

    protected override void OnConnected()
    {
        base.OnConnected();
        isConnected = true;

        if (autoTest)
        {
            Publish();
        }
    }

    protected override void OnConnectionFailed(string errorMessage)
    {
        Debug.Log("Pøipojení selhalo: " + errorMessage);
    }

    protected override void OnDisconnected()
    {
        Debug.Log("Odpojeno.");
        isConnected = false;
    }

    protected override void OnConnectionLost()
    {
        Debug.Log("Ztráta pøipojení!");
    }

    protected override void SubscribeTopics()
    {
        Debug.Log($"[DEBUG] SubscribeTopics called. topicPersonal: '{topicPersonal}', GlobalHash.ID: {GlobalHash.ID}");

        string topicGlobal = "vr_lobby_" + GlobalHash.ID;
        string topicFullPersonal = topicGlobal + "/" + topicPersonal;

        if (string.IsNullOrEmpty(topicPersonal) || string.IsNullOrEmpty(topicGlobal))
        {
            Debug.LogError("MQTT topicy nejsou správnì nastaveny. topicPersonal: " + topicPersonal + ", topicGlobal: " + topicGlobal);
            return;
        }

        client.Subscribe(
            new string[] { topicGlobal, topicFullPersonal },
            new byte[] { MqttMsgBase.QOS_LEVEL_EXACTLY_ONCE, MqttMsgBase.QOS_LEVEL_EXACTLY_ONCE }
        );

        Debug.Log($"Subscribed to global: {topicGlobal} and personal: {topicFullPersonal}");
    }

    protected override void UnsubscribeTopics()
    {
        string topicGlobal = "vr_lobby_" + GlobalHash.ID;
        string topicFullPersonal = topicGlobal + "/" + topicPersonal;

        client.Unsubscribe(new string[] { topicGlobal, topicFullPersonal });
    }

    protected override void Start()
    {
        Debug.Log("mqttReceiver Start. topicPersonal = '" + topicPersonal + "'");

        if (string.IsNullOrEmpty(topicPersonal))
        {
            Debug.LogWarning("topicPersonal není nastaven pøi startu, MQTT nepøipojeno.");
            return;
        }

        autoConnect = true;
        base.Start();
    }

    protected override void DecodeMessage(string topic, byte[] message)
    {
        string payload = System.Text.Encoding.UTF8.GetString(message);

        string expectedGlobal = "vr_lobby_" + GlobalHash.ID;
        string expectedPersonal = expectedGlobal + "/" + topicPersonal;

        if (topic == expectedGlobal)
        {
            Debug.Log("Globální zpráva: " + payload);
        }
        else if (topic == expectedPersonal)
        {
            Debug.Log("Osobní zpráva: " + payload);
        }

        Debug.Log("OnMessageArrived == null? " + (OnMessageArrived == null));

        if (OnMessageArrived != null)
        {
            OnMessageArrived(payload);
        }

        StoreMessage(payload);
    }


    private void StoreMessage(string eventMsg)
    {
        if (eventMessages.Count > 50)
        {
            eventMessages.Clear();
        }
        eventMessages.Add(eventMsg);
    }

    protected override void Update()
    {
        base.Update(); // MQTT eventy
    }

    private void OnDestroy()
    {
        Disconnect();
    }

    private void OnValidate()
    {
        if (autoTest)
        {
            autoConnect = true;
        }
    }

    public void PublishMessage(string msg)
    {
        if (!string.IsNullOrEmpty(topicPersonal))
        {
            string fullTopic = "vr_lobby_" + GlobalHash.ID + "/" + topicPersonal;
            client.Publish(fullTopic, System.Text.Encoding.UTF8.GetBytes(msg), MqttMsgBase.QOS_LEVEL_EXACTLY_ONCE, false);
            Debug.Log($"Zpráva publikována na {fullTopic}: {msg}");
        }
    }

}
