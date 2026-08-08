// Leroy Woolridge III
// Die.h

#ifndef DIE_H
#define DIE_H

#include <string>
using namespace std;

class Die
{
private:
    int numberOfSides;
    int faceValue;

public:
    Die();
    Die(int numberOfSides, int faceValue);

    int getNumberOfSides();
    int getFaceValue();

    void setNumberOfSides(int numberOfSides);
    void setFaceValue(int faceValue);

    void roll();
    string description();
};

#endif
