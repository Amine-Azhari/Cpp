#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "Card.h"
#include <vector>
#include <tuple>

struct Attack {
    int cost;          // coût en énergie
    int currentEnergy; // énergie accumulée
    string desc;       // description
    int damage;        // dégâts
};

class PokemonCard : public Card {
    protected :
        string pokemonType;
        string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        vector<Attack> attacks;
    
    public : 
        PokemonCard(string, string, string, int, int, int, string, int, int, string, int);
        void displayInfo();
        const Attack& getAttack(int idx) const;
        int getHp();
};

#endif