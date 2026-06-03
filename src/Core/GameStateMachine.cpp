#include "../../Includes/Core/GameStateMachine.h"

void GameStateMachine::PushState(std::unique_ptr<IGameState> newState)
{
    states_.push(std::move(newState));
    states_.top()->OnEnter();
}

void GameStateMachine::PopState()
{
    if(!states_.empty())
    {
        states_.top()->OnExit();
        states_.pop();
    }
}

void GameStateMachine::Update()
{
    if(!states_.empty())
    {
        // On every frame or loop only top state will update.
        states_.top()->OnUpdate();
    }
}

bool GameStateMachine::IsEmpty() const
{
    return states_.empty();
}