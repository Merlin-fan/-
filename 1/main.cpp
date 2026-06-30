#include <windows.h>
#include <iostream>
#include "Controller.h"

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Controller game;
    game.startGame();

    return 0;
}