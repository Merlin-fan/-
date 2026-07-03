#pragma once

#include "Model.h"

class View
{
public:

    void displayBoard(Model& model);

    void showMessage(const char* msg);
};