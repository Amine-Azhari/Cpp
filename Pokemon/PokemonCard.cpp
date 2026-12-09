#include "headers/PokemonCard.h"

using namespace std;
#include <iostream>

PokemonCard::PokemonCard(string _cardName, string _pokemonType, string _familyName, int _evolutionLevel, int _maxHP, int cost1, string name1, int dmg1, int cost2, string name2, int dmg2) :
Card(_cardName),
pokemonType(_pokemonType),
familyName(_familyName),
evolutionLevel(_evolutionLevel),
maxHP(_maxHP),
hp(_maxHP)
{
    Attack a1;
    a1.cost = cost1;
    a1.currentEnergy = 0;
    a1.desc = name1;
    a1.damage = dmg1;
    attacks.push_back(a1);

    Attack a2;
    a2.cost = cost2;
    a2.currentEnergy = 0;
    a2.desc = name2;
    a2.damage = dmg2;
    attacks.push_back(a2);
}


void PokemonCard::displayInfo() {
    cout << "cardName : " << cardName << endl;
    cout << "pokemonType : " << pokemonType << endl;
    cout << "familyName : " << familyName << endl;
    cout << "evolutionLevel : " << evolutionLevel << endl;
    cout << "maxHP : " << maxHP << endl;
    cout << "hp : " << hp << endl;

    cout << "attacks : " << endl;
    for (int i = 0; i < attacks.size(); i++) {
        cout << "attack#" << i << ':' << endl; 
        cout << "attack cost : " << attacks[i].cost << endl;
        cout << "attack current energy storage : " << attacks[i].currentEnergy << endl;
        cout << "attack description : " << attacks[i].desc << endl;
        cout << "attack damage : " << attacks[i].damage << endl;
    }

}

const Attack& PokemonCard::getAttack(int idx) const
{
    return attacks[idx];
}

int PokemonCard::getHp() {
    return hp;
}