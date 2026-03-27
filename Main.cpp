#include "Includes/LogManager.h"

#include <iostream>

int main()
{
    std::cout << "Hello World \n";

    LogManager* logManager = LogManager::GetInstance("Logs");

    logManager->logInfo(std::source_location::current(), "Info Test!");
    logManager->logError(std::source_location::current(), "Error Test!");
}