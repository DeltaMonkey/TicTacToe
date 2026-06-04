#include "../../Includes/Core/ConnectFourHumanPlayer.h"

ConnectFourHumanPlayer::ConnectFourHumanPlayer(char symbol, IColumnInputHandler* inputHandler)
    : symbol_(symbol), inputHandler_(inputHandler)
{
}

std::pair<int, int> ConnectFourHumanPlayer::DecideMove(const Board& board)
{
    int col = inputHandler_->GetColumn();
    return {col - 1, 0}; // Y ekseninin bir önemi yok, Connect Four motoru halledecek
}

char ConnectFourHumanPlayer::GetSymbol() const
{
    return symbol_;
}