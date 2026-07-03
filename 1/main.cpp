#include <windows.h>
#include "Controller.h"

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    Controller game;
    game.startGame();

    return 0;
}