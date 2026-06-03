#include "../../Includes/Core/AIPlayer.h"

#include "../../Includes/Utils/LogManager.h"

#include <thread>
#include <vector>
#include <iostream>

AIPlayer::AIPlayer(char symbol): symbol_(symbol)
{
    logManager_ = LogManager::GetInstance("Logs");
}

std::pair<int, int> AIPlayer::DecideMove(const Board& board)
{
    std::vector<std::pair<int, int>> probabilities;

    for(int y = 0; y < board.GetYSize(); y++)
    {
        for(int x = 0; x < board.GetXSize(); x++)
        {
            if(!board.IsCellFull(x, y))
            {
                probabilities.emplace_back(x, y);
            }
        }
    }

    std::cout << "Thinking...\n"; 
    std::this_thread::sleep_for(std::chrono::seconds(1));
    
    if(probabilities.size() == 0)
    {
        return {0, 0};
    }

    int selectedIndex = rand() % probabilities.size();
    std::pair<int, int> response = probabilities.at(selectedIndex);

    probabilities.clear();
    probabilities.shrink_to_fit();

     std::cout << "Response: " << response.first+1 << ", " << response.second+1 << "\n"; 

    return response;
}

char AIPlayer::GetSymbol() const
{
    return symbol_;
}