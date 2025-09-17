using UnityEngine;
using UnityEngine.SceneManagement;      //az se rozdeli obraz vyucujici/manipulator, tak odstranit
using RootMotion.FinalIK;
using System.Collections;
using System.Collections.Generic;
using TMPro;
using static UnityEngine.XR.Interaction.Toolkit.Inputs.Haptics.HapticsUtility;
using System;
public class PlayerController : MonoBehaviour
{

    private Animator animator;
    //Statemachine
    public StateMachine stateMachine;
    public StandingState standing;
    public SittingState sitting;
    public ClapingState claping;
    public AngryState angry;
    public AskingState asking;
    public DisbeliefState disbelief;
    public string promena;

    //public bool isAsking;
    //Zde je mqtt controller
    [SerializeField] public string nameController = "Controller 1";
    [SerializeField] public string NameOfTheMQTTReceiver = "";
    [SerializeField] public mqttReceiver _eventSender;


    //todo - pripravit state
    //[HideInInspector]
    [SerializeField] public bool selected;

    [SerializeField] public FullBodyBipedIK finalIK;
    [SerializeField] public InteractionObject rightHandTarget;
    [SerializeField] public GameObject statusSphere;
    //[SerializeField] public LookAtIK lookAt;
    [SerializeField] public Transform headTopPosition;
    //[SerializeField] public int sadValue;
    //[SerializeField] public int angryValue;

    private bool isSitting = true;
    private void Start()
    {
        selected = false;
        //isAsking = false;
        stateMachine = new StateMachine();


        standing = new StandingState(this, stateMachine);
        sitting = new SittingState(this, stateMachine);
        asking = new AskingState(this, stateMachine);
        disbelief = new DisbeliefState(this, stateMachine);

        claping = new ClapingState(this, stateMachine);
        angry = new AngryState(this, stateMachine);


        stateMachine.Initialize(sitting);

        //mqtt controller start
        //Debug.Log(tagOfTheMQTTReceiver);
        //GameObject muz_dite_1 = GameObject.Find("dite_muz_2");

        promena = NameOfTheMQTTReceiver;
        GameObject avatar = GameObject.Find(promena);
        //Debug.Log(muz_dite_2);

        _eventSender = avatar.GetComponent<mqttReceiver>();
        _eventSender.OnMessageArrived += OnMessageArrivedHandler;

        animator = avatar.GetComponent<Animator>();


        //emocni ukazatele
        //sadValue = 50;
        //angryValue = 50;
    }

    private void Update()
    {
        stateMachine.CurrentState.HandleInput();
        stateMachine.CurrentState.LogicUpdate();

        if (Input.GetKeyDown(KeyCode.Space))
        {
            Debug.Log("mezernik");

            if (isSitting)
            {
                
                stateMachine.ChangeState(standing);
                isSitting = !isSitting;
            }
            else
            {
                stateMachine.ChangeState(sitting);
                isSitting = !isSitting;
            }
        }

    }

    public virtual void FixedUpdate()
    {
        //Debug.Log("Zde je stav: " + stateMachine.CurrentState.get);
        stateMachine.CurrentState.LogicUpdate();

        UpdateTargets(rightHandTarget, headTopPosition);
        UpdateStatus(statusSphere, headTopPosition);
    }

    //upravuji pozice targetu vzhledem k horni pozici hlavy
    public void UpdateTargets(InteractionObject rightHandTarget, Transform headPosition)
    {
        float x = headPosition.transform.position.x + UnityEngine.Random.Range(0.004f, 0.006f);
        float y = headPosition.transform.position.y;
        float z = headPosition.transform.position.z;
        rightHandTarget.transform.position = new Vector3(x + 0.08f, y - 0.06f, z - 0.3f);
    }
    //status
    public void UpdateStatus(GameObject statusElement, Transform headPosition)
    {
        float x = headPosition.transform.position.x + UnityEngine.Random.Range(0.004f, 0.006f);
        float y = headPosition.transform.position.y;
        float z = headPosition.transform.position.z;
        statusElement.transform.position = new Vector3(x, y + 0.25f, z);

        statusElement.SetActive(selected);
    }




    //Tohle umoznuje vybirat postavy kliknutim mysi na postavu.
    public void OnMouseDown()
    {
        stateMachine.ChangeState(standing);
        Debug.Log("pressed");
        if (selected == false)
        {
            selected = true;
        }
        else
        {
            selected = false;
        }
    }

    //mqtt controler function
    public void OnMessageArrivedHandler(string newMsg)
    {
        //this.GetComponent<TextMeshPro>().text = newMsg;
        Debug.Log(newMsg);

        switch (newMsg)
        {
            case "stoupání":
                stateMachine.ChangeState(standing);
                break;
            case "hlásit":
                stateMachine.ChangeState(asking);
                animator.SetBool("isAsking", true);
                break;
            case "tleskání":
                stateMachine.ChangeState(claping);
                break;
            case "beznaděj":
                stateMachine.ChangeState(disbelief);
                break;
            case "nadávání":
                stateMachine.ChangeState(angry);
                break;
            case "odhlásit":
                stateMachine.ChangeState(asking);
                animator.SetBool("isAsking", false);
                break;
            default:
                stateMachine.ChangeState(sitting);
                break;
        }


        Debug.Log("Event Fired. The message, from Object " + nameController + " is = " + newMsg);
    }
}
