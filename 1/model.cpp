#include "Model.h"
#include <cstdlib>
#include <ctime>

Model::Model()
{
    initializeBoard();
    srand((unsigned)time(NULL));
}

void Model::initializeBoard()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = ' ';
        }
    }
}

bool Model::makeMove(int row, int col, char player)
{
    if (board[row][col] == ' ')
    {
        board[row][col] = player;
        return true;
    }

    return false;
}

char Model::getCell(int row, int col)
{
    return board[row][col];
}

bool Model::checkWin(char player)
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

bool Model::checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == ' ')
                return false;
        }
    }

    return true;
}

bool Model::aiMove(char player)
{
    while (true)
    {
        int row = rand() % 3;
        int col = rand() % 3;

        if (board[row][col] == ' ')
        {
            board[row][col] = player;
            return true;
        }
    }

    return false;
}