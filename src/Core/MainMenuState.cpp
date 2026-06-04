#include "../../Includes/Core/MainMenuState.h"

#include "../../Includes/Core/PlayingState.h"
#include "../../Includes/Core/PlayingAIState.h"
#include "../../Includes/Core/TicTacToeFactory.h"
#include "../../Includes/Core/ConnectFourFactory.h"
#include "../../Includes/Utils/LogManager.h"

#include <format>
#include <source_location>

MainMenuState::MainMenuState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler)
    : stateMachine_(stateMachine), renderer_(renderer), inputHandler_(inputHandler)
{
}

void MainMenuState::OnEnter()
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "Entering MainMenuState.");
    renderer_->RenderMessage("Entered Main Menu.");
}

void MainMenuState::OnUpdate()
{
    std::vector<std::string> options = {"Play Tic-Tac-Toe", "Play Tic-Tac-Toe With Computer", "Play Connect Four", "Exit"};
    renderer_->RenderMenu(options);

    int selection = inputHandler_->GetMenuSelection(4);
    
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), std::format("Menu selection: {}", selection));

    if (selection == 1)
    {
        stateMachine_.PushState(std::make_unique<PlayingState>(stateMachine_, renderer_, inputHandler_, std::make_unique<TicTacToeFactory>()));
    }
     else if (selection == 2)
    {
        stateMachine_.PushState(std::make_unique<PlayingAIState>(stateMachine_, renderer_, inputHandler_));
    }
    else if (selection == 3)
    {
        stateMachine_.PushState(std::make_unique<PlayingState>(stateMachine_, renderer_, inputHandler_, std::make_unique<ConnectFourFactory>()));
    }
    else if (selection == 4)
    {
        stateMachine_.PopState(); // Pop called, state machine is now empty.
    }
}

void MainMenuState::OnExit()
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "Exiting MainMenuState.");
    renderer_->RenderMessage("Exiting...");
}