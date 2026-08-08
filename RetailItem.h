// Leroy Woolridge III
// RetailItem.h

#ifndef RETAILITEM_H
#define RETAILITEM_H

#include <string>
using namespace std;

class RetailItem
{
private:
    string description;
    int unitsOnHand;
    double price;

public:
    RetailItem();
    RetailItem(string description, int unitsOnHand, double price);

    string getDescription();
    int getUnitsOnHand();
    double getPrice();

    void setDescription(string description);
    void setUnitsOnHand(int unitsOnHand);
    void setPrice(double price);

    double getTotalValue();
};

#endif
