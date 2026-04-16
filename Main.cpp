#include "Includes/LogManager.h"
#include "Includes/Board.h"
#include "Includes/TicTacToeGame.h"

#include <iostream>

int main()
{
    std::cout << "Hello World \n";

    LogManager* logManager = LogManager::GetInstance("Logs");

    TicTacToeGame ticTacToeGame(3, 3);

    ticTacToeGame.MakeMove(1, 1);

    logManager->logInfo(std::source_location::current(), "Info Test!");
    logManager->logError(std::source_location::current(), "Error Test!");
}