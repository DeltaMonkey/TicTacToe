#pragma once

#include <memory>
#include "IGame.h"
#include "IPlayer.h"
#include "IRenderer.h"
#include "IInputHandler.h"

struct GameContext
{
    std::unique_ptr<IGame> game;
    std::unique_ptr<IPlayer> player1;
    std::unique_ptr<IPlayer> player2;
};

class IGameFactory
{
    public:
        virtual ~IGameFactory() = default;
        virtual GameContext CreateGame(IRenderer* renderer, IInputHandler* inputHandler) = 0;
};