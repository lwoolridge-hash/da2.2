// Leroy Woolridge III
// DiceHand.cpp

#include "DiceHand.h"

DiceHand::DiceHand()
{
    size = 5;
    dice = new Die[size];
}

DiceHand::~DiceHand()
{
    delete[] dice;
}

Die* DiceHand::getDice()
{
    return dice;
}

int DiceHand::getSize()
{
    return size;
}

void DiceHand::setDice(Die* dice)
{
    for (int i = 0; i < size; i++)
    {
        this->dice[i] = dice[i];
    }
}

void DiceHand::setSize(int size)
{
    if (size > 0 && size != this->size)
    {
        Die* newDice = new Die[size];

        int amountToCopy = this->size;

        if (size < this->size)
        {
            amountToCopy = size;
        }

        for (int i = 0; i < amountToCopy; i++)
        {
            newDice[i] = dice[i];
        }

        delete[] dice;

        dice = newDice;
        this->size = size;
    }
}

string DiceHand::displayDieHand()
{
    string hand = "";

    for (int i = 0; i < size; i++)
    {
        hand += "Die " + to_string(i + 1) +
            ": " + to_string(dice[i].getFaceValue());

        if (i < size - 1)
        {
            hand += " | ";
        }
    }

    return hand;
}

void DiceHand::rollDie(int dieNum)
{
    if (dieNum >= 0 && dieNum < size)
    {
        dice[dieNum].roll();
    }
}

void DiceHand::rollAllDice()
{
    for (int i = 0; i < size; i++)
    {
        dice[i].roll();
    }
}
