#ifndef PLAYER_H
#define PLAYER_H
#include <iostream>
#include "Structs.h"

using namespace std;

class Player
{
    private:
        int _number;
        string _name;
        string _character_name;
        int _gold;
        int _stamina;
        vector<Candy> _candies;
        int _boardPosition;
        int _previousBoardPosition;
        int _missedTurns;
    
    public:
        Player();

        int getPlayerNumber();
        string getPlayerName();
        string getCharacterName();
        int getBoardPosition();
        int getPreviousBoardPosition();
        int getMissedTurns();
        int getGold();
        int getStamina();
        vector<Candy> getCandies();

        void setPlayerNumber(int);
        void setPlayerName(string);
        void setCharacterName(string);
        void setGold(int);
        void setStamina(int);
        void setCandies(vector<Candy>);
        void setBoardPosition(int);
        void setPreviousBoardPosition(int);
        void setMissedTurns(int);

        void addStamina(int);
        void removeStamina(int);
        void addGold(int);
        void removeGold(int);
        void addCandy(Candy);
        void removeCandy(string);
        void addMissedTurns(int);
        void removeMissedTurns(int);
        void printPlayerStats();
};

#endif