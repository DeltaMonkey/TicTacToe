#include "../../Includes/Core/Board.h"
#include "../../Includes/Utils/LogManager.h"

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
    if(xPosition < 0 || xPosition >= xSize_ || yPosition < 0 || yPosition >= ySize_)
    {
        return false;
    }

    return true;
}

bool Board::SetCell(int xPosition, int yPosition, char symbol)
{
    if(!IsCellFull(xPosition, yPosition) && IsPositionInRange(xPosition, yPosition))
    {
        board_[yPosition][xPosition] = symbol;
        return true;
    }
    return false;
}

std::optional<char> Board::GetCell(int xPosition, int yPosition) const
{
    if(IsPositionInRange(xPosition, yPosition))
    {
        return board_[yPosition][xPosition];
    }

    // If out of bounds, we return an empty optional, not a meaningless '-' character.
    return std::nullopt;
}

bool Board::IsCellFull(int xPosition, int yPosition) const
{
    std::optional<char> cell = GetCell(xPosition, yPosition);
    
    // If the cell is out of bounds, no move can be made there, so we consider it "not available (full)".
    if (!cell.has_value()) return true; 

    // If the cell is within bounds, check its value.
    return cell.value() != Board::EMPTYCHAR;
}

bool Board::IsBoardFull() const
{
    for (int y = 0; y < ySize_; y++)
    {
        for(int x = 0; x < xSize_; x++)
        {
            if(!IsCellFull(x, y))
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