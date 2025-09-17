
using UnityEngine;

public class AngryState : State
{
    Animator animator;

    public AngryState(PlayerController character, StateMachine stateMachine) : base(character, stateMachine)
    {
    }
    //co se provede pri prehodu do stavu
    public override void Enter()
    {
        base.Enter();
        animator = character.GetComponent<Animator>();
        animator.SetBool("isAngry", true);
    }
    //popisuje inputy ovlivnujici tento stav
    public override void HandleInput()
    {
        base.HandleInput();
    }
    //vykonny kod stavu -> zmena na jine stavy
    public override void LogicUpdate()
    {
        stateMachine.ChangeState(character.sitting);
    }
    public override void Exit()
    {
        base.Exit();
        animator.SetBool("isAngry", false);
    }
    //metody daneho stavu
}
