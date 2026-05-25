#pragma once

class IGameState
{
    public:
        virtual ~IGameState() = default;
        virtual void OnEnter() = 0;
        virtual void OnUpdate() = 0;
        virtual void OnExit() = 0; 
};