#ifndef DECK_H
#define DECK_H

#include <iostream>
#include <vector>
#include "Structs.h"

using namespace std;

class Deck
{
private:
    Card _card;

    void setDescription();

public:
    // initialize deck
    Deck();

    // return a random card
    Card drawCard();

    // prints _card
    void printCard();
};

#endif