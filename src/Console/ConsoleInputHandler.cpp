#include "../../Includes/Console/ConsoleInputHandler.h"

#include "../../Includes/Utils/LogManager.h"

#include <format>
#include <iostream>
#include <limits> // Requires for std::numeric_limits
#include <source_location>

ConsoleInputHandler::ConsoleInputHandler()
{
    logManager_ = LogManager::GetInstance("Logs");
}

std::pair<int, int> ConsoleInputHandler::GetCoordinates()
{
    int x = 0, y = 0;

    while(true)
    {
        std::cout << "Please enter X and Y coordinates (Example: 2 1): ";
        std::cin >> x >> y;

        // If user enters characters or data entry failed
        if(std::cin.fail())
        {
            std::cout << "Error: Please just enter numbers!\n";

            // 1. Step: clear fail flag
            std::cin.clear();

            // 2. Step: clear wrong characters in the buffer
            // Clears and ignores all characters untill ('\n')
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "---------------------------------------\n";

            continue; // Return back to start of the loop and request data entry again.
        }

        // If data entry is success break the loop.
        break;
    }

    logManager_->logInfo(std::source_location::current(), std::format(" Coordinate input: ({},{})", x, y));

    return {x, y};
}

int ConsoleInputHandler::GetMenuSelection(int maxOption)
{
    int selection = 0;

    while(true)
    {
        std::cout << std::format("What you want to do? (Between 1-{}): ", maxOption);
        std::cin >> selection;

        if(std::cin.fail() || selection < 1 || selection > maxOption)
        {
            std::cout << std::format("Error: Please just enter numbers between 1-{}!\n", maxOption);

            // 1. Step: clear fail flag
            std::cin.clear();

            // 2. Step: clear wrong characters in the buffer
            // Clears and ignores all characters untill ('\n')
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "---------------------------------------\n";

            continue;  // Return back to start of the loop and request data entry again.
        }

        // If data entry is success break the loop.
        break;
    }

    return selection;
}