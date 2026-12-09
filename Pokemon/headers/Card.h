#ifndef CARD_H
#define CARD_H

#include <string>
using namespace std;

class Card {
    protected :
        string cardName;
    
    public :
        Card(string _cardName) : cardName(_cardName) {}
        string getCardName() const {return cardName;}
        virtual void displayInfo() = 0;

};

#endif