#pragma once

#include "../Interfaces/IGame.h"
#include "Board.h"
#include "../Interfaces/IRenderer.h"
#include "../Interfaces/IPlayer.h"
#include "../Utils/LogManager.h"

class TicTacToeGame : public IGame
{
    public:
        TicTacToeGame(IRenderer* renderer, IPlayer* player1, IPlayer* player2, int xSize = 3, int ySize = 3);
        void start() override;
        bool CheckWin() const override;
        bool IsGameOver() const override;
        bool MakeMove(int xPosition, int yPosition, char player) override;

        char GetCurrentPlayer() const;
        void SwitchPlayer();

    protected:
        Board board_;
        IRenderer* renderer_;
        LogManager* logManager_ = nullptr;
        IPlayer* player1_;
        IPlayer* player2_;
        IPlayer* currentPlayerObj_;

        bool CheckWin(char player) const;
};