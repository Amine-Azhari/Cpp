#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "Card.h"

class TrainerCard : public Card {
    protected :
        string Trainer;
        string trainerEffect;

    public :
        TrainerCard(string, string);
        void displayInfo();
};

#endif