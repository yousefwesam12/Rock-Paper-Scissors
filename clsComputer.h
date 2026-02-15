#pragma once
#include <iostream>
#include "clsUtil.h"
#include "clsPlayer.h"

using namespace std;

class clsComputer : public clsPlayer
{

    public:
    static enChoice GetRandomChoice()
    {
        //enum enChoice {eRock = 1, ePaper = 2, eScissors = 3};
        return enChoice(clsUtil::RandomNumber(1,3));
    }
};