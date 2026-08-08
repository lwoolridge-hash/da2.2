// Leroy Woolridge III
// RetailItem.cpp

#include "RetailItem.h"

RetailItem::RetailItem()
{
    description = "";
    unitsOnHand = 0;
    price = 0.0;
}

RetailItem::RetailItem(
    string description,
    int unitsOnHand,
    double price
)
{
    this->description = description;
    this->unitsOnHand = unitsOnHand;
    this->price = price;
}

string RetailItem::getDescription()
{
    return description;
}

int RetailItem::getUnitsOnHand()
{
    return unitsOnHand;
}

double RetailItem::getPrice()
{
    return price;
}

void RetailItem::setDescription(string description)
{
    this->description = description;
}

void RetailItem::setUnitsOnHand(int unitsOnHand)
{
    this->unitsOnHand = unitsOnHand;
}

void RetailItem::setPrice(double price)
{
    this->price = price;
}

double RetailItem::getTotalValue()
{
    return unitsOnHand * price;
}
