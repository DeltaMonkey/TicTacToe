#pragma once

#include <vector>

class Board
{
    private:
        int xSize_;
        int ySize_;
        std::vector<std::vector<char>> board_;
    public:
        Board(int xSize, int ySize);
        ~Board();
};