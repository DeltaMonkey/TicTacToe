#include "../../Includes/Core/PlayingState.h"

#include "../../Includes/Core/HumanPlayer.h"
#include "../../Includes/Core/TicTacToeGame.h"

#include <iostream>

PlayingState::PlayingState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler) 
    : stateMachine_(stateMachine),  renderer_(renderer), inputHandler_(inputHandler)
{
}

void PlayingState::OnEnter()
{
    player1_ = std::make_unique<HumanPlayer>('X', inputHandler_);
    player2_ = std::make_unique<HumanPlayer>('O', inputHandler_);
    
    int boardSize = inputHandler_->GetBoardSize();
    game_ = std::make_unique<TicTacToeGame>(renderer_, player1_.get(), player2_.get(), boardSize, boardSize);
}

void PlayingState::OnUpdate()
{
    game_->start();
    stateMachine_.PopState();
}

void PlayingState::OnExit()
{
    std::cout << "Returning to menu \n";  
}