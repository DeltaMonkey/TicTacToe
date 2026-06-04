#pragma once

#include "../Interfaces/IGameState.h"

#include "GameStateMachine.h"
#include "../Interfaces/IRenderer.h"
#include "../Interfaces/IInputHandler.h"
#include "../Interfaces/IPlayer.h"
#include "../Interfaces/IGame.h"
#include "../Interfaces/IGameFactory.h"
#include "../Utils/LogManager.h"

#include <memory>

class PlayingState : public IGameState
{
    public:
        PlayingState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler, std::unique_ptr<IGameFactory> gameFactory);
        ~PlayingState() override = default;
        
        void OnEnter() override;
        void OnUpdate() override;
        void OnExit() override;
    
    private:
        GameStateMachine& stateMachine_;
        IRenderer* renderer_;
        IInputHandler* inputHandler_;
        std::unique_ptr<IPlayer> player1_;
        std::unique_ptr<IPlayer> player2_;
        std::unique_ptr<IGame> game_;
        std::unique_ptr<IGameFactory> gameFactory_;
        LogManager* logManager_ = nullptr;
};