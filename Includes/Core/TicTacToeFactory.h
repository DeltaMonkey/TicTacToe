#pragma once

#include "../Interfaces/IGameFactory.h"

class TicTacToeFactory : public IGameFactory
{
    public:
        GameContext CreateGame(IRenderer* renderer, IInputHandler* inputHandler) override;
};