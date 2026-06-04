#include "../../Includes/Core/PlayingState.h"

#include <iostream>
#include <source_location>

PlayingState::PlayingState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler, std::unique_ptr<IGameFactory> gameFactory) 
    : stateMachine_(stateMachine),  renderer_(renderer), inputHandler_(inputHandler), gameFactory_(std::move(gameFactory))
{
    logManager_ = LogManager::GetInstance("Logs");
}

void PlayingState::OnEnter()
{
    logManager_->logInfo(std::source_location::current(), "Entering PlayingState.");
    
    if (gameFactory_)
    {
        GameContext context = gameFactory_->CreateGame(renderer_, inputHandler_);
        player1_ = std::move(context.player1);
        player2_ = std::move(context.player2);
        game_ = std::move(context.game);
        
        logManager_->logInfo(std::source_location::current(), "Game successfully created via factory.");
    }
    else
    {
        logManager_->logError(std::source_location::current(), "Game factory is null! Cannot create game.");
    }
}

void PlayingState::OnUpdate()
{
    game_->start();
    std::cout << "\nPress Enter to return to menu...";
    std::cin.get();
    stateMachine_.PopState();
}

void PlayingState::OnExit()
{
    logManager_->logInfo(std::source_location::current(), "Exiting PlayingState. Returning to menu.");
    std::cout << "Returning to menu \n";  
}