#include <iostream>
#include "Controller.h"

using namespace std;

void Controller::startGame()
{
    char currentPlayer = 'X';

    while (true)
    {
        view.displayBoard(model);

        int row, col;

        cout << "玩家 "
            << currentPlayer
            << " 输入行和列(0-2)，之间用空格隔开: ";

        cin >> row >> col;

        if (row < 0 || row > 2 ||
            col < 0 || col > 2)
        {
            cout << "输入无效" << endl;
            continue;
        }

        if (!model.makeMove(row, col, currentPlayer))
        {
            cout << "该位置已有棋子！" << endl;
            continue;
        }

        if (model.checkWin(currentPlayer))
        {
            view.displayBoard(model);

            cout << "玩家 "
                << currentPlayer
                << "获胜!" << endl;
            break;
        }

        if (model.checkDraw())
        {
            view.displayBoard(model);

            cout <<"平局!" << endl;
            break;
        }

        currentPlayer =
            (currentPlayer == 'X') ? 'O' : 'X';
    }
}