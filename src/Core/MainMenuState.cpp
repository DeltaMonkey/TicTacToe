#include "../../Includes/Core/MainMenuState.h"

#include "../../Includes/Core/PlayingState.h"
#include "../../Includes/Core/PlayingAIState.h"

#include <vector>
#include <string>

MainMenuState::MainMenuState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler)
    : stateMachine_(stateMachine), renderer_(renderer), inputHandler_(inputHandler)
{
}

void MainMenuState::OnEnter()
{
    renderer_->RenderMessage("Entered Main Menu.");
}

void MainMenuState::OnUpdate()
{
    std::vector<std::string> options = {"Play Tic-Tac-Toe", "Play Tic-Tac-Toe With Computer", "Exit"};
    renderer_->RenderMenu(options);

    int selection = inputHandler_->GetMenuSelection(3);

    if (selection == 1)
    {
        stateMachine_.PushState(std::make_unique<PlayingState>(stateMachine_, renderer_, inputHandler_));
    }
     else if (selection == 2)
    {
        stateMachine_.PushState(std::make_unique<PlayingAIState>(stateMachine_, renderer_, inputHandler_));
    }
    else if (selection == 3)
    {
        stateMachine_.PopState(); // Pop called, state machine is now empty.
    }
}

void MainMenuState::OnExit()
{
    renderer_->RenderMessage("Exiting...");
}