#include "../../Includes/Core/ConnectFourFactory.h"
#include "../../Includes/Core/ConnectFourGame.h"
#include "../../Includes/Core/ConnectFourHumanPlayer.h"
#include "../../Includes/Interfaces/IColumnInputHandler.h"
#include "../../Includes/Utils/LogManager.h"
#include <iostream>
#include <source_location>

GameContext ConnectFourFactory::CreateGame(IRenderer* renderer, IInputHandler* inputHandler)
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "ConnectFourFactory is creating a new game.");

    GameContext context;
    auto columnHandler = dynamic_cast<IColumnInputHandler*>(inputHandler);
    
    if (columnHandler)
    {
        context.player1 = std::make_unique<ConnectFourHumanPlayer>('X', columnHandler);
        context.player2 = std::make_unique<ConnectFourHumanPlayer>('O', columnHandler);
        context.game = std::make_unique<ConnectFourGame>(renderer, context.player1.get(), context.player2.get(), 7, 6);
    }
    else
    {
        LogManager::GetInstance("Logs")->logError(std::source_location::current(), "Input handler does not support column input! Cast failed.");
        std::cerr << "Fatal Error: Input handler does not support column input!" << std::endl;
    }
    
    return context;
}