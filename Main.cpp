#include "Includes/LogManager.h"
#include "Includes/Board.h"

#include <iostream>

int main()
{
    std::cout << "Hello World \n";

    LogManager* logManager = LogManager::GetInstance("Logs");

    Board board(3, 3);

    logManager->logInfo(std::source_location::current(), "Info Test!");
    logManager->logError(std::source_location::current(), "Error Test!");
}