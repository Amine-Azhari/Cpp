//
// Created by amine on 10/12/2026.
//

#include "headers/Intervention.h"

Intervention::Intervention() :
date(""),
technician(""),
durationHours(0.0),
isCurative(true) {

}

Intervention::Intervention(string _date, string _technician, double _durationHours, bool _isCurative) :
date(_date),
technician(_technician),
durationHours(_durationHours),
isCurative(_isCurative) {

}

//getters

string Intervention::getDate() const {return date;}
string Intervention::getTechnician() const {return technician;}
double Intervention::getDurationHours() const {return durationHours;}
bool Intervention::getIsCurative() const {return isCurative;}

// operators
ostream& Intervention::operator<<(ostream& os, Intervention& other) {
    string curative = " ";
    if (isCurative) { curative = "(curative)";}
    else { curative = "(preventive)";}
    return os << date << ' ' << technician << '-' << durationHours << " h" << curative << endl;
}
bool Intervention::operator<(Intervention& other) {
    if (date < other.date) {return true;}
    else {return false;}
}
