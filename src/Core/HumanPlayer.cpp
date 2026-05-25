#include "../../Includes/Core/HumanPlayer.h"

HumanPlayer::HumanPlayer(char symbol, IInputHandler* inputHandler)
    : symbol_(symbol), inputHandler_(inputHandler)
{
}

std::pair<int, int> HumanPlayer::DecideMove(const Board& board)
{
    // The user plays the game starting from index 1 (e.g., 1 1).
    // However, since C++ arrays start at 0 in the background, we subtract 1 from the coordinates before passing them to the game engine.
    std::pair<int, int> coords = inputHandler_->GetCoordinates();
    return {coords.first - 1, coords.second - 1};
}

char HumanPlayer::GetSymbol() const
{
    return symbol_;
}