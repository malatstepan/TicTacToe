#include <iostream>
#include <vector>
#include <algorithm>
#include <cctype>
#include "ttt_funcs.hpp"

std::string board = "---------";
std::vector <int> usedPlacements;

int main()
{
int moves = 1;
std::string theMove;
int placement;
std::string player;

while (true)
{
    player = (moves % 2 == 1 ? "X" : "O");
    showBoard(board, moves);
    std::cin >> theMove;
    std::transform(theMove.begin(), theMove.end(), theMove.begin(), [](unsigned char c) { return std::tolower(c); });//lower()
    placement = findPlace(theMove);
    if (placement == -1)
    {
        std::cout << "Invalid placement!";
        continue;
    }
    if (find(usedPlacements.begin(), usedPlacements.end(), placement) == usedPlacements.end())
    {
        board[placement - 1] = player[0];
        usedPlacements.push_back(placement);
        moves++;
    }
    else
    {
        std::cout << "\nTaken placement!\n";
    }
    if (checkWin(board, player))
    {
        showBoard(board, moves);
        std::cout << player << " Won!\n";
        break;
    }
    if (checkDraw(board))
    {
        showBoard(board, moves);
        std::cout << "Draw...\n";
        break;
    }

}

return 0;
}