#pragma once
#include <iostream>
#include "clsInputValidate.h"
#include "clsPlayer.h"
#include "clsComputer.h"

class clsGame
{
    private:
    clsPlayer Player;
    clsPlayer Computer;
    enum enRoundWinner {eComputer = 1, ePlayer = 2, eNoWinner = 3};
    short RoundNumbers = 0;
    short TotalDrawTimes = 0;
    enRoundWinner eRoundWinner;
    string RoundWinnerName;

    int ReadPlayerChoice()
    {
        short Choice = 0;
        cout << "\n" << "Your Choice : [1]: Stone, [2]: Paper, [3]: Scissors ? ";
        Choice = clsInputValidate::ReadIntNumberBetween(1,3);
        return Choice;
    }

    short ReadRounds()
    {
     short Rounds = 0;
     cout << "\n" << "How many rounds you want to play? ";
     Rounds = clsInputValidate::ReadIntNumberBetween(1,100);
     return Rounds;
    }

    enRoundWinner _GetRoundWinner()
    {
        if(Player.GetEnumChoice() == Computer.GetEnumChoice())
        {
            Computer.IncreaseDrawTimesByOne();
            Player.IncreaseDrawTimesByOne();
            TotalDrawTimes++;
            return eNoWinner;
        }

        switch(Computer.GetEnumChoice())
        {
            case clsComputer::ePaper:
                if(Player.GetEnumChoice() == clsPlayer::eRock)
                {
                    Player.IncreaseLoseTimesByOne();
                    Computer.IncreaseWinTimesByOne();
                    return eComputer;
                    
                }
            break;

           
                
            case clsComputer::eRock:
                if(Player.GetEnumChoice() == clsPlayer::eScissors)
                {
                    Player.IncreaseLoseTimesByOne();
                    Computer.IncreaseWinTimesByOne();
                    return eComputer; 
                }
            break;
             

            case clsComputer::eScissors:
                if(Player.GetEnumChoice() == clsPlayer::ePaper)
                {
                    Player.IncreaseLoseTimesByOne();
                    Computer.IncreaseWinTimesByOne();
                    return eComputer;
                }
            break;
         
            default:
                break;
        }

        Player.IncreaseWinTimesByOne();
        Computer.IncreaseLoseTimesByOne();
        return ePlayer;
    }

    string _GetRoundWinnerName(enRoundWinner RoundWinner)
    {
        string ArrOfWinners[] = {"Computer","Player","No Winner"};

        return ArrOfWinners[RoundWinner-1];
    }

    void _PrintRoundResult(short RoundNumber)
    {
        cout << "\n" << "______________________Round [" << RoundNumber << "]______________________\n\n";
        cout << "Player 1 Choice : " << Player.ConvertChoiceToString(Player.eChoice) << endl;
        cout << "Computer Choice : " << Computer.ConvertChoiceToString(Computer.eChoice) << endl;
        cout << "Round Winner    : [" << RoundWinnerName << "]" << endl;
        cout <<  "_________________________________________________________\n";
    }

    void _PrintFinalGameHeader()
    {
        cout << "\n\n\t\t\t-------------------------------------------\n\n";
        cout << "\t\t\t\t +++ G  a  m  e  O  v  e  r +++\n\n";
        cout << "\t\t\t-------------------------------------------\n\n";
    }

    string GetFinalWinnerName()
    {
        return 
        Player.GetWinTimes() == Computer.GetWinTimes() ? 
        "No Winner" : Player.GetWinTimes() > Computer.GetWinTimes() ? "Player1" : "Computer";
    }

    void _PrintFinalGameResults()
    {
        _PrintFinalGameHeader();
        cout << "\n\t\t---------------------- [Game Results] ----------------------\n";
        cout << "\n\t\tGame Rounds        : " << RoundNumbers;
        cout << "\n\t\tPlayer1 won times  : " << Player.GetWinTimes();
        cout << "\n\t\tComputer won times : " << Computer.GetWinTimes();
        cout << "\n\t\tDraw Times         : " << TotalDrawTimes;
        cout << "\n\t\tFinal Winner       : " << GetFinalWinnerName();
        cout << "\n\t\t---------------------------------------------------------------";
    }
    
    void Reset()
    {
        Player.Reset();
        Computer.Reset();
        RoundNumbers = 0;
        RoundWinnerName = "";
        TotalDrawTimes = 0;
        RoundNumbers = 0;
    }

    void PlayRound(short CurrentRound)
    {
        printf("\nRound [%d] begins:\n",CurrentRound);

        Player.SetEnumChoice(clsPlayer::enChoice(ReadPlayerChoice()));
        Computer.SetEnumChoice(clsComputer::GetRandomChoice());

        RoundWinnerName = _GetRoundWinnerName(_GetRoundWinner());
    }

    public:

    void PlayGame()
    {
        char PlayAgain = ' ';

        do
        {
            RoundNumbers = ReadRounds();

            for(int i = 1;i<=RoundNumbers;i++)
            {
                PlayRound(i);
                _PrintRoundResult(i);
            }

            _PrintFinalGameResults();
            Reset();
            
            cout << "\n\n\t\tDo you want to play again? Y/N? ";
            cin >> PlayAgain;
            
        } while (PlayAgain == 'Y' || PlayAgain == 'y');
        
    }


};