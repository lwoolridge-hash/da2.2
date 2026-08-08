// Leroy Woolridge III
// Die.cpp

#include "Die.h"
#include <cstdlib>

Die::Die()
{
    numberOfSides = 6;
    faceValue = 1;
}

Die::Die(int numberOfSides, int faceValue)
{
    this->numberOfSides = numberOfSides;
    this->faceValue = faceValue;
}

int Die::getNumberOfSides()
{
    return numberOfSides;
}

int Die::getFaceValue()
{
    return faceValue;
}

void Die::setNumberOfSides(int numberOfSides)
{
    this->numberOfSides = numberOfSides;
}

void Die::setFaceValue(int faceValue)
{
    this->faceValue = faceValue;
}

void Die::roll()
{
    faceValue = rand() % numberOfSides + 1;
}

string Die::description()
{
    return "Die with " + to_string(numberOfSides) +
        " sides. Face value: " + to_string(faceValue);
}
