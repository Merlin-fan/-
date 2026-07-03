#include <iostream>
#include "View.h"

using namespace std;

void View::displayBoard(Model& model)
{
    cout << endl;
    cout << "   0   1   2" << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << i << " ";

        for (int j = 0; j < 3; j++)
        {
            cout << model.getCell(i, j);

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "  ---+---+---" << endl;
    }

    cout << endl;
}

void View::showMessage(const char* msg)
{
    cout << msg << endl;
}