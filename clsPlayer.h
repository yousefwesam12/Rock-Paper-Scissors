#pragma once
#include <iostream>
using namespace std;

class clsPlayer
{

    private:
    string _Choice;
    short  _WinTimes = 0;
    short  _DrawTimes = 0;
    short  _LoseTimes = 0;

    public:
    enum enChoice {eRock = 1, ePaper = 2, eScissors = 3};
    enChoice eChoice;

    void SetChoice(string Choice)
    {
        _Choice = Choice;
    }
    string GetChoice()
    {
        return _Choice;
    }
    void SetWinTimes(short WinTimes)
    {
        _WinTimes = WinTimes;
    }
    short GetWinTimes()
    {
        return _WinTimes;
    }
    void SetDrawTimes(short DrawTimes)
    {
        _DrawTimes = DrawTimes;
    }
    short GetDrawTimes()
    {
        return _DrawTimes;
    }
    void SetLoseTimes(short LoseTimes)
    {
        _LoseTimes = LoseTimes;
    }
    short GetLoseTimes()
    {
        return _LoseTimes;
    }
    void IncreaseWinTimesByOne()
    {
        _WinTimes++;
    }
    void IncreaseDrawTimesByOne()
    {
        _DrawTimes++;
    }
    void IncreaseLoseTimesByOne()
    {
        _LoseTimes++;
    }
    void Reset()
    {
        SetWinTimes(0);
        SetDrawTimes(0);
        SetLoseTimes(0);
        SetChoice("");
    }
    string ConvertChoiceToString(enChoice Choice)
    {
        string Arr[] = {"Rock","Paper","Scissors"};
        return Arr[Choice-1];
    }
    void SetEnumChoice(enChoice Choice)
    {
        this->eChoice = Choice;
    }
    enChoice GetEnumChoice()
    {
        return eChoice;
    }
    
};

