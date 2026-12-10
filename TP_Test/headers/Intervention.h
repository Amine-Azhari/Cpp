//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_INTERVENTION_H
#define TP_C_INTERVENTION_H

#include <string>
#include <iostream>
using namespace std;

class Intervention {
private :
    string date;
    string technician;
    double durationHours;
    bool isCurative;

public :
    // constructuers
    Intervention();
    Intervention(string, string, double, bool);

    // getters
    string getDate() const;
    string getTechnician() const;
    double getDurationHours() const;
    bool getIsCurative() const;

    // operators
    ostream& operator<<(ostream&, Intervention&);
    bool operator<(Intervention&);

};


#endif //TP_C_INTERVENTION_H
