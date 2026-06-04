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

        // Tüm girişlerden sonra (başarılı veya başarısız) cin belleğini temizliyoruz:
        bool failed = std::cin.fail();
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if(failed)
        {
            std::cout << "Error: Please just enter numbers!\n";
            std::cout << "---------------------------------------\n";

            continue; // Return back to start of the loop and request data entry again.
        }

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

        bool failed = std::cin.fail();
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if(failed || selection < 1 || selection > maxOption)
        {
            std::cout << std::format("Error: Please just enter numbers between 1-{}!\n", maxOption);
            std::cout << "---------------------------------------\n";

            continue;  // Return back to start of the loop and request data entry again.
        }

        break;
    }

    return selection;
}

int ConsoleInputHandler::GetBoardSize()
{
    int size = 0;

    while(true)
    {
        std::cout << "Please enter the board size (e.g., 3 for 3x3, 4 for 4x4, 5 for 5x5): ";
        std::cin >> size;

        bool failed = std::cin.fail();
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if(failed || size < 3)
        {
            std::cout << "Error: Please enter a number 3 or greater!\n";
            std::cout << "---------------------------------------\n";
            continue;
        }
        
        break;
    }

    logManager_->logInfo(std::source_location::current(), std::format(" Board size input: {}x{}", size, size));
    return size;
}

int ConsoleInputHandler::GetColumn()
{
    int col = 0;

    while(true)
    {
        std::cout << "Please enter a column number (e.g., between 1-7): ";
        std::cin >> col;

        bool failed = std::cin.fail();
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if(failed)
        {
            std::cout << "Error: Please enter numbers only!\n";
            std::cout << "---------------------------------------\n";
            continue;
        }
        
        break;
    }

    logManager_->logInfo(std::source_location::current(), std::format(" Column input: {}", col));
    return col;
}