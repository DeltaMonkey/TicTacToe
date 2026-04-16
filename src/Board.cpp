#include "../Includes/Board.h"
#include "../Includes/LogManager.h"

Board::Board(int xSize, int ySize): 
    xSize_(xSize), ySize_(ySize)
{
    LogManager* logManager = LogManager::GetInstance("Logs");

    std::vector<char> line;
    for (int i = 0; i < ySize; i++)
    {
        line.clear();
        for (int j = 0; j < xSize; j++)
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

bool Board::IsPositionInRange(int xPosition, int yPosition) const
{
    if(xPosition >= xSize_ || yPosition >= ySize_)
    {
        return false;
    }

    return true;
}

bool Board::SetCell(int xPosition, int yPosition, char symbol)
{
    if(!IsCellFull(xPosition, yPosition) && IsPositionInRange(xPosition, yPosition))
    {
        board_[xPosition][yPosition] = symbol;
        return true;
    }
    return false;
}

char Board::GetCell(int xPosition, int yPosition) const
{
    if(IsPositionInRange(xPosition, yPosition))
    {
        return board_[xPosition][yPosition];
    }

    return Board::OUTOFRANGECHAR;
}

bool Board::IsCellFull(int xPosition, int yPosition) const
{
    return GetCell(xPosition, yPosition) != Board::EMPTYCHAR;
}

bool Board::IsBoardFull() const
{
    for (int i = 0; i < ySize_; i++)
    {
        for(int j = 0; j < xSize_; j++)
        {
            if(IsCellFull(xSize_, ySize_))
            {
                return false;
            }
        }
    }
    return true;
}

int Board::GetXSize() const
{
    return xSize_;
}

int Board::GetYSize() const
{
    return ySize_;
}