#ifndef PLAYER_H
#define PLAYER_H

#include "Card.h"
#include "PokemonCard.h"
#include <string>
#include <vector>
#include <iostream>
using namespace std;

class Player {
    protected :
        string playerName;
        vector<Card*> benchCards;
        vector<PokemonCard*> actionCards;
    
    public : 
        Player(string);
        void addCardToBench(Card*);
        void activatePokemonCard(int);
        void attachEnergyCard(int, int);
        void displayBench();
        void displayAction();
        void attack(int, int, Player&, int);
        void useTrainer(int);
};

#endif 