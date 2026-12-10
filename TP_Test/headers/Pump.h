//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_PUMP_H
#define TP_C_PUMP_H
#include "Equipment.h"


class Pump : public Equipment{
private :
    int impellerCount;

public :
    Pump();
    Pump(string, string, string, string, int, double, double, bool, int);

    int getImpellerCount() const;
    void setImpellerCount(int);

    string getType() const;
    void printInfo() const;
};


#endif //TP_C_PUMP_H
