#include "../../Includes/Core/TicTacToeFactory.h"
#include "../../Includes/Core/TicTacToeGame.h"
#include "../../Includes/Core/HumanPlayer.h"
#include "../../Includes/Utils/LogManager.h"
#include <source_location>

GameContext TicTacToeFactory::CreateGame(IRenderer* renderer, IInputHandler* inputHandler)
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "TicTacToeFactory is creating a new game.");

    GameContext context;
    context.player1 = std::make_unique<HumanPlayer>('X', inputHandler);
    context.player2 = std::make_unique<HumanPlayer>('O', inputHandler);
    
    int boardSize = inputHandler->GetBoardSize();
    context.game = std::make_unique<TicTacToeGame>(renderer, context.player1.get(), context.player2.get(), boardSize, boardSize);
    
    return context;
}