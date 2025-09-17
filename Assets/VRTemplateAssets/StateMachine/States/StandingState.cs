using UnityEngine;

public class StandingState : State
{
    private bool sitting;
    Animator animator;

    public StandingState(PlayerController character, StateMachine stateMachine) : base(character, stateMachine)
    {
    }
    //co se provede pri prehodu do stavu
    public override void Enter()
    {
        base.Enter();
        animator = character.GetComponent<Animator>();
        sitting = false;
        StandUp();
    }
    //popisuje inputy ovlivnujici tento stav
    public override void HandleInput()
    {
        base.HandleInput();
        sitting = Input.GetButtonDown("Down");
    }
    //vykonny kod stavu -> zmena na jine stavy
    public override void LogicUpdate()
    {
        base.LogicUpdate();
        if (character.selected && sitting)
        {
            stateMachine.ChangeState(character.sitting);
        }        
    }
    //metody daneho stavu
    private void StandUp() {
        animator.SetBool("isSitting", false);
    }
}
