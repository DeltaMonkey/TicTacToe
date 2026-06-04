#include "../../Includes/Core/GameStateMachine.h"
#include "../../Includes/Utils/LogManager.h"
#include <source_location>

void GameStateMachine::PushState(std::unique_ptr<IGameState> newState)
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "Pushing new state to GameStateMachine.");
    
    states_.push(std::move(newState));
    states_.top()->OnEnter();
}

void GameStateMachine::PopState()
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "Popping top state from GameStateMachine.");
    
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