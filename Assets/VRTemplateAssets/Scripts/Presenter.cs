using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using BNG;
using System;
using System.Collections;
using System.Collections.Generic;
using System.IO;
using UnityEngine;

public class Presenter : MonoBehaviour
{
    public GameObject Sheet;
    public GameObject laptotSheet;
    public string pathToPresenation = "C:\\VR_presentation\\";
    //private string pathToPresenation;
    public List<string> allFiles;
    public List<Texture2D> allImages;
    public Material material;
    private bool isPresentation;

    public KeyCode rightKey;
    public KeyCode leftKey;

    //posouvani pomoci trackapdu
    InputBridge inputControllers;

    [SerializeField] private readonly float timeBetweenPress = 0.5f;
    [SerializeField] private float currentTime = 0;
    [SerializeField] private int _currentFrame = 0;
    [SerializeField] private static int _actualFrame = 0;

    private GameObject player;

    //ovladace
    public HandController leftHandControler;
    public HandController rightHandControler;

    //zda je prezenter v ruce uchycen
    [SerializeField] bool isLeftHandActive;
    [SerializeField] bool isRightHandActive;

    public int CurrentFrame
    {
        get
        {
            return _currentFrame;
        }
        set
        {
            var newframe = value;
            if (value == -1) newframe = allFiles.Count - 1;

            if (value > allFiles.Count - 1)
            {
                _actualFrame = newframe = 0;
            }

            if (_currentFrame != newframe)
            {
                _currentFrame = newframe;
                RefreshImage();
            }
        }
    }

    // Update is called once per frame
    public void Awake()
    {
        player = GameObject.FindWithTag("Player");
        isLeftHandActive = false;
        isRightHandActive = false;

        if (null != player)
        {
            leftHandControler = GameObject.Find("LeftController").GetComponent<HandController>();
            rightHandControler = GameObject.Find("RightController").GetComponent<HandController>();
        }

        int? activeScene = null;
        string loadFile = "";

        if (PlayerPrefs.HasKey("activeScene"))
            activeScene = PlayerPrefs.GetInt("activeScene");
        else
            activeScene = 0;    //0 jsou zaci ve tride, defaultni hodnota

        ClassScene sceneData = new SchoolClassroom();
        //zobrazim si deti nebo rodice a nactu si odpovidajici data
        if (activeScene == 0)
        {
            loadFile = "ClassroomData.json";
        }
        else
        {
            loadFile = "MeetData.json";
        }

        try
        {
            string filePath = Path.Combine(Application.persistentDataPath, loadFile);
            string sceneStringData = File.ReadAllText(filePath);
            JsonUtility.FromJsonOverwrite(sceneStringData, sceneData);
        }
        catch (FileNotFoundException e)
        {
            Debug.Log("Nebyl nalezen požadovaný konfiguraèní soubor." + e);
        }

        //hodnoty stejne pro oba dva scenare
        isPresentation = sceneData.getSettingsValue()[1];
        //leftController dela problem s pohybem
        inputControllers = InputBridge.Instance;
    }

    // Start is called before the first frame update
    //prezenter: https://www.youtube.com/watch?v=Awr52z9Y670
    public void Start()
    {
        if (true == isPresentation)
        {
            _actualFrame = CurrentFrame = 0;

            allFiles = new List<string>(Directory.GetFiles(pathToPresenation));
            Debug.Log("Máme snímkù: " + allFiles.Count);
            if (allFiles.Count != 0)
            {
                Debug.Log(allFiles.Count);
                allImages = new List<Texture2D>();
                Texture2D tempTexture;
                //Sprite tempSprite;
                foreach (var f in allFiles)
                {
                    tempTexture = LoadPNG(f);
                    //tempSprite = Sprite.Create(tempTexture, new Rect(0, 0, tempTexture.width, tempTexture.height), Vector2.zero, 0);
                    allImages.Add(tempTexture);
                }

                material = new Material(Shader.Find("Unlit/Texture"));
                Sheet = GameObject.Find("PPX");
                laptotSheet = GameObject.Find("laptot_PresentationSpace");


                //TODO: pokud je prezentace vypnuta, tak to nemusim postovat.
                Sheet.GetComponent<Renderer>().material = material;
                laptotSheet.GetComponent<Renderer>().material = material;

                CurrentFrame = 0;

                Invoke("RefreshImage", 0.1f);
            }
            else
            {
                Sheet.SetActive(false);
                laptotSheet.SetActive(false);       //spis vypnu cely model
            }
        }
    }

    // Update is called once per frame
    public void Update()
    {
        if (true == isPresentation)
        {
            try
            {
                currentTime += Time.deltaTime;
                if (currentTime <= timeBetweenPress) return;

                //posun snimku dopredu
                if (
                    Input.GetKey(rightKey) ||
                    (
                        (
                            leftHandControler.GripAmount > 0f &&
                            isLeftHandActive == true &&
                            inputControllers.LeftThumbstick == true &&
                            inputControllers.LeftThumbstickAxis.x >= 0.5f
                        )
                        ||
                        (
                            rightHandControler.GripAmount > 0f &&
                            isRightHandActive == true &&
                            inputControllers.RightThumbstick == true &&
                            inputControllers.RightThumbstickAxis.x >= 0.5f
                        )
                    )
                )
                {
                    if (_actualFrame == allFiles.Count - 1)
                    {
                        _actualFrame = 0;
                    }
                    else
                    {
                        _actualFrame++;
                    }
                }

                //posun snimku dozadu
                if (
                    Input.GetKey(leftKey) ||
                    (
                        (
                            leftHandControler.GripAmount > 0f &&
                            isLeftHandActive == true &&
                            inputControllers.LeftThumbstick == true &&
                            inputControllers.LeftThumbstickAxis.x <= -0.5f
                        )
                        ||
                        (
                            rightHandControler.GripAmount > 0f &&
                            isRightHandActive == true &&
                            inputControllers.RightThumbstick == true &&
                            inputControllers.RightThumbstickAxis.x <= -0.5f
                        )
                    )
                )
                {
                    if (_actualFrame == 0)
                    {
                        _actualFrame = allFiles.Count - 1;
                    }
                    else
                    {
                        _actualFrame--;
                    }
                }

                if (_actualFrame != CurrentFrame)
                {
                    CurrentFrame = _actualFrame;
                    currentTime = 0;
                }
            }
            catch (Exception th)
            {
                Debug.Log(th.GetBaseException());
            }
        }
    }


    public void OnTriggerStay(Collider player)
    {
        if (player.gameObject.tag == "leftHand")
        {
            isLeftHandActive = true;
        }
        if (player.gameObject.tag == "rightHand")
        {
            isRightHandActive = true;
        }
    }
    public void OnTriggerExit(Collider player)
    {
        if (player.gameObject.tag == "leftHand")
        {
            isLeftHandActive = false;
        }
        if (player.gameObject.tag == "rightHand")
        {
            isRightHandActive = false;
        }
    }

    public Texture2D LoadPNG(string filePath)
    {
        Texture2D tex = null;
        byte[] fileData;

        if (File.Exists(filePath))
        {
            fileData = File.ReadAllBytes(filePath);
            tex = new Texture2D(2, 2);
            tex.LoadImage(fileData); //..this will auto-resize the texture dimensions.
        }
        //Debug.Log(filePath);
        return tex;
    }

    private void RefreshImage()
    {
        material.mainTexture = allImages[CurrentFrame];
    }


}
