#include <iostream>
#include <vector>
#include <algorithm>
#include <cctype>
#include "ttt_funcs.hpp"

std::string board = "---------";
std::vector <std::string> usedPlacements;

int main()
{
bool ctnu = true;
int moves = 1;
std::string theMove;
int placement;
std::string player;

do
{
    player = (moves % 2 == 1 ? "X" : "O");
    showBoard(board, moves);
    std::cin >> theMove;
    std::transform(theMove.begin(), theMove.end(), theMove.begin(), [](unsigned char c) { return std::tolower(c); });//lower()
    placement = findPlace(theMove);
    board[placement - 1] = player[0];

    moves++;
} while (ctnu);



return 0;
}