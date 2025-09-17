
using UnityEngine;

public class DisbeliefState : State
{
    Animator animator;

    public DisbeliefState(PlayerController character, StateMachine stateMachine) : base(character, stateMachine)
    {
    }
    public override void Enter()
    {
        base.Enter();
        animator = character.GetComponent<Animator>();
        animator.SetBool("isDisbelief", true);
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
        animator.SetBool("isDisbelief", false);
    }
    //metody daneho stavu
}
