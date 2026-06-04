#pragma once

#include "../Interfaces/IGame.h"
#include "../Interfaces/IRenderer.h"
#include "../Interfaces/IPlayer.h"
#include "../Utils/LogManager.h"

class ConnectFourGame : public IGame
{
    public:
        ConnectFourGame(IRenderer* renderer, IPlayer* player1, IPlayer* player2, int xSize = 7, int ySize = 6);
        void start() override;
        bool MakeMove(int x, int y, char symbol) override;
        bool CheckWin() const override;
        bool IsGameOver() const override;

    private:
        IRenderer* renderer_;
        IPlayer* player1_;
        IPlayer* player2_;
        Board board_;
        LogManager* logManager_ = nullptr;
};