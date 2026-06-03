#pragma once

#include "../Interfaces/IGameState.h"

#include <memory>
#include <stack>


class GameStateMachine
{
    public:
        void PushState(std::unique_ptr<IGameState> newState);
        void PopState();
        void Update();
        bool IsEmpty() const;

    private:
        std::stack<std::unique_ptr<IGameState>> states_;

};