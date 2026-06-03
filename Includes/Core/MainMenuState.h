#pragma once

#include "../Interfaces/IGameState.h"
#include "../Interfaces/IRenderer.h"
#include "../Interfaces/IInputHandler.h"
#include "GameStateMachine.h"

class MainMenuState : public IGameState
{
    public:
        MainMenuState(GameStateMachine& stateMachine, IRenderer* renderer, IInputHandler* inputHandler);
        ~MainMenuState() override = default;

        void OnEnter() override;
        void OnUpdate() override;
        void OnExit() override;

    private:
        GameStateMachine& stateMachine_;
        IRenderer* renderer_;
        IInputHandler* inputHandler_;
};