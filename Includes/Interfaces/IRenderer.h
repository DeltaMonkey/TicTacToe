#pragma once

#include "../Core/Board.h"

#include <vector>
#include <string>

enum class TextColor
{
    Default,
    Red,
    Blue,
    Green,
    Yellow
};

class IRenderer
{
    public:
        virtual ~IRenderer() = default;
        virtual void RenderBoard(const Board& board) = 0;
        virtual void RenderMessage(const std::string& message, TextColor color = TextColor::Default) = 0;
        virtual void RenderMenu(const std::vector<std::string>& options) = 0;
        virtual void ClearScreen() = 0;
};