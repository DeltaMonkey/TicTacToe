#include "Includes/Console/ConsoleInputHandler.h"
#include "Includes/Console/ConsoleRenderer.h"
#include "Includes/Core/GameStateMachine.h"
#include "Includes/Core/MainMenuState.h"

int main()
{
    ConsoleRenderer renderer;
    ConsoleInputHandler inputHandler;
    GameStateMachine gameStateMachine;

    // State Machine starts with MainMenuState
    gameStateMachine.PushState(std::make_unique<MainMenuState>(gameStateMachine, &renderer, &inputHandler));

    // Application Loop: Run until state machine is empty (e.g. user selected 'Exit')
    while (!gameStateMachine.IsEmpty())
    {
        gameStateMachine.Update();
    }

    return 0;
}