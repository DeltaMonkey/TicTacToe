#include "../Includes/HumanPlayer.h"

HumanPlayer::HumanPlayer(char symbol, IInputHandler* inputHandler)
    : symbol_(symbol), inputHandler_(inputHandler)
{
}

std::pair<int, int> HumanPlayer::DecideMove(const Board& board)
{
    // The human player only provides input. Later, the AIPlayer will analyze this board and make its own move decisions.
    return inputHandler_->GetCoordinates();
}

char HumanPlayer::GetSymbol() const
{
    return symbol_;
}