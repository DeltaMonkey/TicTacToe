#include "../Includes/Board.h"
#include "../Includes/LogManager.h"

Board::Board(int xSize, int ySize): 
    xSize_(xSize), ySize_(ySize)
{
    LogManager* logManager = LogManager::GetInstance("Logs");

    // board_.resize(xSize, vector<char>(ySize, ' '));

    std::vector<char> line;
    for (int i = 0; i < xSize; i++)
    {
        line.clear();
        for (int j = 0; j < ySize; j++)
        {
            line.emplace_back(' ');
        }
        board_.emplace_back(line);
    }

    logManager->logInfo(std::source_location::current(), "Board Created.");
}

Board::~Board()
{
    LogManager* logManager = LogManager::GetInstance("Logs");
    logManager->logInfo(std::source_location::current(), "Board Destroyed.");
}