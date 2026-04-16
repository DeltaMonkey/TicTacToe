#pragma once

#include <vector>

class Board
{
    private:
        int xSize_;
        int ySize_;
        std::vector<std::vector<char>> board_;
        bool IsPositionInRange(int xPosition, int yPosition) const; 

    public:
        static const char XCHAR = 'X';
        static const char OCHAR = 'O';
        static const char EMPTYCHAR = ' ';
        static const char OUTOFRANGECHAR = '-';

        Board(int xSize, int ySize);
        ~Board();

        bool SetCell(int xPosition, int yPosition, char symbol);
        char GetCell(int xPosition, int yPosition) const;
        bool IsCellFull(int xPosition, int yPosition) const;
        bool IsBoardFull() const;

        int GetXSize() const;
        int GetYSize() const;
};