#include "headers/EnergyCard.h"

using namespace std;
#include <iostream>

EnergyCard::EnergyCard(string _energyType) : 
Card("Energy"),
energyType(_energyType) {}

void EnergyCard::displayInfo() {
    cout << "cardName : " << cardName << endl;
    cout << "energyType : " << energyType << endl;
}
