using RootMotion.FinalIK;
using UnityEngine;

public class AskingState : State{
    
    private InteractionSystem interactionSystem;
    public InteractionObject interactionObject;

    private bool sitting;
    private bool asking;
    //Animator animator;    

    public AskingState(PlayerController character, StateMachine stateMachine) : base(character, stateMachine)
    {
    }
    //co se provede pri prehodu do stavu
    public override void Enter()
    {
        base.Enter();
        //animator = character.GetComponent<Animator>();
        interactionSystem = character.GetComponent<InteractionSystem>();
        sitting = false;
        HandUp();
    }
    //popisuje inputy ovlivnujici tento stav
    public override void HandleInput()
    {
        base.HandleInput();
        sitting = Input.GetButtonDown("Ask");
    }
    //vykonny kod stavu -> zmena na jine stavy
    public override void LogicUpdate()
    {
        base.LogicUpdate();
        if (character.selected && sitting)
        {
            stateMachine.ChangeState(character.sitting);
            HandDown();
        }
    }
    //metody daneho stavu
    private void HandUp()
    {
        interactionSystem.StartInteraction(FullBodyBipedEffector.RightHand, character.rightHandTarget, true);
    }

    private void HandDown()
    {
        interactionSystem.ResumeAll();
    }
}
