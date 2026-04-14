#include "Includes/LogManager.h"
#include "Includes/Board.h"

#include <iostream>

int main()
{
    std::cout << "Hello World \n";

    LogManager* logManager = LogManager::GetInstance("Logs");

    Board board(3, 3);

    board.SetCell(1, 1, 'X');
    board.SetCell(1, 1, 'O');
    std::cout << board.GetCell(1, 1) << "\n";
    std::cout << board.GetCell(0, 1) << "\n";
    std::cout << board.GetCell(5, 5) << "\n";

    logManager->logInfo(std::source_location::current(), "Info Test!");
    logManager->logError(std::source_location::current(), "Error Test!");
}