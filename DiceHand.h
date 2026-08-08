// Leroy Woolridge III
// DiceHand.h

#ifndef DICEHAND_H
#define DICEHAND_H

#include <string>
#include "Die.h"

using namespace std;

class DiceHand
{
private:
    Die* dice;
    int size;

public:
    DiceHand();
    ~DiceHand();

    Die* getDice();
    int getSize();

    void setDice(Die* dice);
    void setSize(int size);

    string displayDieHand();
    void rollDie(int dieNum);
    void rollAllDice();
};

#endif
