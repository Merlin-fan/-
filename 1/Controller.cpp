#include <iostream>
#include "Controller.h"

using namespace std;

void Controller::startGame()
{
    int mode;

    cout << "==========================" << endl;
    cout << "      井字棋游戏" << endl;
    cout << "==========================" << endl;
    cout << "1. 双人对战" << endl;
    cout << "2. 人机对战" << endl;
    cout << "请选择模式：";
    cin >> mode;

    if (mode != 1 && mode != 2)
    {
        cout << "输入错误！" << endl;
        return;
    }

    model.initializeBoard();

    char currentPlayer = 'X';

    while (true)
    {
        view.displayBoard(model);

        if (mode == 2 && currentPlayer == 'O')
        {
            cout << "电脑正在下棋..." << endl;
            model.aiMove('O');
        }
        else
        {
            int row, col;

            cout << "玩家 "
                << currentPlayer
                << " 输入行和列(0-2)，之间以空格隔开：";

            cin >> row >> col;

            if (row < 0 || row > 2 || col < 0 || col > 2)
            {
                cout << "输入无效！" << endl;
                continue;
            }

            if (!model.makeMove(row, col, currentPlayer))
            {
                cout << "该位置已有棋子！" << endl;
                continue;
            }
        }

        if (model.checkWin(currentPlayer))
        {
            view.displayBoard(model);

            if (mode == 2 && currentPlayer == 'O')
            {
                cout << "电脑获胜！" << endl;
            }
            else
            {
                cout << "玩家 "
                    << currentPlayer
                    << " 获胜！" << endl;
            }

            break;
        }

        if (model.checkDraw())
        {
            view.displayBoard(model);
            cout << "平局！" << endl;
            break;
        }

        if (currentPlayer == 'X')
            currentPlayer = 'O';
        else
            currentPlayer = 'X';
    }
}