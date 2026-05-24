#pragma once

#include "IGame.h"
#include "Board.h"
#include "IRenderer.h"
#include "IInputHandler.h"
#include "../Includes/LogManager.h"

class TicTacToeGame : public IGame
{
    public:
        TicTacToeGame(IRenderer* renderer, IInputHandler* inputHandler, int xSize = 3, int ySize = 3);
        void start() override;
        bool CheckWin() const override;
        bool IsGameOver() const override;
        bool MakeMove(int xPosition, int yPosition, char player) override;

        char GetCurrentPlayer() const;
        void SwitchPlayer();

    protected:
        Board board_;
        IRenderer* renderer_;
        IInputHandler* inputHandler_;
        LogManager* logManager_ = nullptr;
        char currentPlayer_;

        bool CheckWin(char player) const;
};