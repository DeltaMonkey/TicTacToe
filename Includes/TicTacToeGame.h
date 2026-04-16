#pragma once

#include "IGame.h"
#include "Board.h"

class TicTacToeGame : public IGame
{
    public:
        TicTacToeGame(int xSize, int ySize);
        bool CheckWin() const override;
        bool IsGameOver() const override;
        bool MakeMove(int xPosition, int yPosition) override;

    protected:
        Board board_;

        bool CheckWin(char player) const;
};