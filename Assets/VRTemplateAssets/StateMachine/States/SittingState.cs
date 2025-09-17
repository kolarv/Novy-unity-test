using System.Collections;
using System.Collections.Generic;
using UnityEngine;

public class SittingState : State
{
    private bool standing, asking, claping, angry, disbelief;
    Animator animator;
    //private Animation anim;     

    public SittingState(PlayerController character, StateMachine stateMachine) : base(character, stateMachine)
    {
    }
    //co se provede pri prehodu do stavu
    public override void Enter()
    {
        base.Enter();
        animator = character.GetComponent<Animator>();
        standing = asking = claping = angry = disbelief = false;
        SitDown(); 
    }
    //popisuje inputy ovlivnujici tento stav
    public override void HandleInput()
    {
        base.HandleInput();
        standing = Input.GetButtonDown("Up");
        asking = Input.GetButtonDown("Ask");
        claping = Input.GetButtonDown("Clap");
        angry = Input.GetButtonDown("Angry");
        disbelief = Input.GetButtonDown("Disbelief");
    }
    //vykonny kod stavu -> zmena na jine stavy
    public override void LogicUpdate()
    {
        base.LogicUpdate();
        if (character.selected)
        {
            if (standing)
            {
                stateMachine.ChangeState(character.standing);
            }
            if (asking)
            {
                stateMachine.ChangeState(character.asking);
            }
            if (claping)
            {
                stateMachine.ChangeState(character.claping);
            }
            if (angry)
            {
                stateMachine.ChangeState(character.angry);
            }
            if (disbelief)
            {
                stateMachine.ChangeState(character.disbelief);
            }

        }        
    }
    //metody daneho stavu
    private void SitDown()
    {
        animator.SetBool("isSitting", true);
    }
}
