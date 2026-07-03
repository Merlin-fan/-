#pragma once

class Model
{
private:
    char board[3][3];

public:

    Model();

    void initializeBoard();

    bool makeMove(int row, int col, char player);

    bool checkWin(char player);

    bool checkDraw();

    char getCell(int row, int col);

    bool aiMove(char player);
};