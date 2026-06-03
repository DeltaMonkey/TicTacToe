#pragma once

#include "../Console/ConsoleRenderer.h"
#include "../Console/ConsoleInputHandler.h"
#include "GameStateMachine.h"

class Application
{
    private:
        ConsoleRenderer renderer_;
        ConsoleInputHandler inputHandler_;
        GameStateMachine stateMachine_;

    public:
        Application();
        ~Application() = default;
        void Run();
};