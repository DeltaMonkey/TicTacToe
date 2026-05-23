#pragma once

#include "IGame.h"
#include "Board.h"
#include "../Includes/LogManager.h"

class TicTacToeGame : public IGame
{
    public:
        TicTacToeGame(int xSize, int ySize);
        bool CheckWin() const override;
        bool IsGameOver() const override;
        bool MakeMove(int xPosition, int yPosition, char player) override;

        void DrawBoard();

    protected:
        Board board_;
        LogManager* logManager_ = nullptr;

        bool CheckWin(char player) const;
};