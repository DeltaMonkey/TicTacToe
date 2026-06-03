#include "../../Includes/Core/PlayingAIState.h"

#include "../../Includes/Core/HumanPlayer.h"
#include "../../Includes/Core/AIPlayer.h"
#include "../../Includes/Core/TicTacToeGame.h"

#include <iostream>

PlayingAIState::PlayingAIState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler) 
    : stateMachine_(stateMachine),  renderer_(renderer), inputHandler_(inputHandler)
{
}

void PlayingAIState::OnEnter()
{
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
    stateMachine_.PopState();
}

void PlayingAIState::OnExit()
{
    std::cout << "Returning to menu \n";  
}