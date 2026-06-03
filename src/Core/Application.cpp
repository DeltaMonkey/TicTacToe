#include "../../Includes/Core/Application.h"

#include "../../Includes/Core/MainMenuState.h"

#include <memory>

Application::Application()
{
    // State Machine starts with MainMenuState
    stateMachine_.PushState(std::make_unique<MainMenuState>(stateMachine_, &renderer_, &inputHandler_));
}

void Application::Run()
{
    // Application Loop: Run until state machine is empty (e.g. user selected 'Exit')
    while (!stateMachine_.IsEmpty())
    {
        stateMachine_.Update();
    }
}