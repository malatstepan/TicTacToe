#include <iostream>
#include <vector>

int findPlace(std::string iwantThat)
{
    if (iwantThat == "a1") return 7;
    if (iwantThat == "a2") return 4;
    if (iwantThat == "a3") return 1;
    if (iwantThat == "b1") return 8;
    if (iwantThat == "b2") return 5;
    if (iwantThat == "b3") return 2;
    if (iwantThat == "c1") return 9;
    if (iwantThat == "c2") return 6;
    if (iwantThat == "c3") return 3;
    else return -1;
}


void showBoard(const std::string& Board, int Moves)
{
    std::cout << "\n";
    int number;
    for (int i = 0; i < 3; i++)
    {
        switch (i)
        {
            case 0:
                number = 3;
                break;
            case 1:
                number = 2;
                break;
            case 2:
                number = 1;
                break;
        }
        std::cout << number << "  ";
        for (int j = 0; j < 3; j++)
        {
            std::cout << Board[i * 3 + j] << "  ";
        }
        std::cout << std::endl;
    }
    std::cout << "   a  b  c";
    std::cout << "\n\nMoving: " << (Moves % 2 == 1 ? "X" : "O") << "\n>";
}

bool checkWin(std::string board, std::string player)
{
    char chplayer = player[0];
    std::vector<std::vector<int>> wins = {
        {0, 1, 2},
        {3, 4, 5},
        {6, 7, 8},
        {0, 3, 6},
        {1, 4, 7},
        {2, 5, 8},
        {0, 4, 8},
        {2, 4, 6}
    };
    for (auto combination : wins) {
        if (board[combination[0]] == chplayer &&
            board[combination[1]] == chplayer &&
            board[combination[2]] == chplayer) {
            return true;
        }
    }
    return false;
}

bool checkDraw(std::string board)
{
    for (int i = 0; i < board.length(); i++)
    {
        if (board[i] == '-')
        {
            return false;
        }
    }
    return true;
}