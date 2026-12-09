#ifndef ENERGY_CARD
#define ENERGY_CARD

#include "Card.h"

class EnergyCard : public Card {
    protected : 
        string energyType;
    
    public :
        EnergyCard(string);
        void displayInfo();

};

#endif 