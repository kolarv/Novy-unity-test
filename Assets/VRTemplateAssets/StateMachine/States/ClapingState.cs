
using UnityEngine;

public class ClapingState : State
{
    Animator animator;

    public ClapingState(PlayerController character, StateMachine stateMachine) : base(character, stateMachine)
    {
    }
    //co se provede pri prehodu do stavu
    public override void Enter()
    {
        base.Enter();
        animator = character.GetComponent<Animator>();
        animator.SetBool("isClaping", true);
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
        animator.SetBool("isClaping", false);
    }
    //metody daneho stavu
}
