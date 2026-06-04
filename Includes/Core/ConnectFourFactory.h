#pragma once

#include "../Interfaces/IGameFactory.h"

class ConnectFourFactory : public IGameFactory
{
    public:
        GameContext CreateGame(IRenderer* renderer, IInputHandler* inputHandler) override;
};