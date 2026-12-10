//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_CONVEYOR_H
#define TP_C_CONVEYOR_H

#include "Equipment.h"


class Conveyor : public Equipment{
private :
    int beltLengthM;

public :
    Conveyor(string, string, string, string, int, double, double, bool, int);

    int getBeltLengthM() const;
    void setBeltLengthM(int);

    string getType() const;
    void printInfo() const;
};

#endif //TP_C_CONVEYOR_H
