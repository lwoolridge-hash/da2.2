// Leroy Woolridge III
// Die, DiceHand, and RetailItem Assignment
// main.cpp

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "Die.h"
#include "DiceHand.h"
#include "RetailItem.h"

using namespace std;

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    Die die1;
    Die die2;
    Die die3;

    die1.setNumberOfSides(6);
    die1.setFaceValue(1);

    die2.setNumberOfSides(6);
    die2.setFaceValue(2);

    die3.setNumberOfSides(6);
    die3.setFaceValue(3);

    die1.roll();
    die2.roll();
    die3.roll();

    cout << "Three Dice" << endl;
    cout << die1.description() << endl;
    cout << die2.description() << endl;
    cout << die3.description() << endl;

    cout << endl;

    DiceHand hand;

    cout << "Starting Hand:" << endl;
    cout << hand.displayDieHand() << endl;

    hand.rollAllDice();

    cout << endl;
    cout << "After Rolling All Dice:" << endl;
    cout << hand.displayDieHand() << endl;

    hand.rollDie(0);
    hand.rollDie(hand.getSize() - 1);

    cout << endl;
    cout << "After Rolling First and Last Die:" << endl;
    cout << hand.displayDieHand() << endl;

    cout << endl;

    RetailItem item(
        "Football",
        5,
        24.99
    );

    cout << "Retail Item" << endl;
    cout << "Description: "
         << item.getDescription() << endl;

    cout << "Units On Hand: "
         << item.getUnitsOnHand() << endl;

    cout << "Price: $"
         << item.getPrice() << endl;

    cout << "Total Value: $"
         << item.getTotalValue() << endl;

    return 0;
}
