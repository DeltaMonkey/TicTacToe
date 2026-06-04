#include "../../Includes/Core/PlayingAIState.h"

#include "../../Includes/Core/HumanPlayer.h"
#include "../../Includes/Core/AIPlayer.h"
#include "../../Includes/Core/TicTacToeGame.h"

#include <iostream>
#include <source_location>

PlayingAIState::PlayingAIState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler) 
    : stateMachine_(stateMachine),  renderer_(renderer), inputHandler_(inputHandler)
{
    logManager_ = LogManager::GetInstance("Logs");
}

void PlayingAIState::OnEnter()
{
    logManager_->logInfo(std::source_location::current(), "Entering PlayingAIState.");
    
    player1_ = std::make_unique<HumanPlayer>('X', inputHandler_);
    player2_ = std::make_unique<AIPlayer>('O');
    
    int boardSize = inputHandler_->GetBoardSize();
    game_ = std::make_unique<TicTacToeGame>(renderer_, player1_.get(), player2_.get(), boardSize, boardSize);
}

void PlayingAIState::OnUpdate()
{
    // seed random
    srand(unsigned(time(nullptr)));

    game_->start();
    std::cout << "\nPress Enter to return to menu...";
    std::cin.get();
    stateMachine_.PopState();
}

void PlayingAIState::OnExit()
{
    logManager_->logInfo(std::source_location::current(), "Exiting PlayingAIState. Returning to menu.");
    std::cout << "Returning to menu \n";  
}