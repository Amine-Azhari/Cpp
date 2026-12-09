#include "headers/TrainerCard.h"

using namespace std;
#include <iostream>

TrainerCard::TrainerCard(string name, string effect): 
Card(name), trainerEffect(effect)
{
}


void TrainerCard::displayInfo() {
    cout << "cardName : " << cardName << endl;
    cout << "trainerEffect : " << trainerEffect << endl;
}