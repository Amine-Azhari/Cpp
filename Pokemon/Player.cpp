#include "headers/Player.h"

Player::Player(string _playerName) :
playerName(_playerName),
benchCards({}),
actionCards({}) {}


void Player::addCardToBench(Card* c) {
    benchCards.push_back(c);
}

void Player::activatePokemonCard(int i) {
    PokemonCard* p = (PokemonCard*)benchCards[i];

    cout << playerName << " is activating a Pokemon Card: "
         << p->getCardName() << endl;

    actionCards.push_back(p);
}

//void Player::attachEnergyCard()

void Player::displayBench() {
    for (Card* card : benchCards) {
        cout << "Bench cards for Player " << playerName << ' : ' << endl;
        card->displayInfo();
        cout << endl;
    }
}

void Player::displayAction() {
    for (Card* card : actionCards) {
        cout << "Action cards for Player " << playerName << ':' << endl;
        card->displayInfo();
        cout << endl;
    }
}

void Player::attack(int myActionIdx, int attackIdx,
                    Player& other, int otherActionIdx)
{
    PokemonCard* attacker = actionCards[myActionIdx];
    PokemonCard* defender = other.actionCards[otherActionIdx];

    const Attack& atk = attacker->getAttack(attackIdx);

    cout << playerName
         << " attacking " << other.playerName
         << "'s Pokemon " << defender->getCardName()
         << " with the Pokemon " << attacker->getCardName()
         << " with its attack: " << atk.desc << endl;


    int dmg = attacker->useAttack(attackIdx);

    cout << "Reducing " << dmg
         << " from " << other.playerName
         << "'s Pokemon's HP" << endl;

    defender->takeDamage(dmg);

    if (defender->getHP() > 0)
    {
        cout << "Pokemon " << defender->getName()
             << " is still alive" << endl;
    }
    else
    {
        cout << "Pokemon " << defender->getName()
             << " has fainted" << endl;
    }
}

void Player::useTrainer(int benchIndex)
{
    if (benchIndex < 0 || benchIndex >= (int)benchCards.size())
    {
        return;
    }

    TrainerCard* t = (TrainerCard*)benchCards[benchIndex];

    cout << playerName
         << " is using the Trainer Card to \""
         << t->getEffect() << "\"" << endl;

    t->applyEffect(actionCards);

    delete t;
    benchCards.erase(benchCards.begin() + benchIndex);
}