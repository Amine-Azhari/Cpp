//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_UNCATALOGEDEQUIPMENT_H
#define TP_C_UNCATALOGEDEQUIPMENT_H

#include "Equipment.h"

class UncatalogedEquipment : public Equipment{
public :
    UncatalogedEquipment(string, string, string, string, int, double, double, double);

    string getType() const;
    void printInfo() const;
};

#endif //TP_C_UNCATALOGEDEQUIPMENT_H
