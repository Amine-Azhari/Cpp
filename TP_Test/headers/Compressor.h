//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_COMPRESSOR_H
#define TP_C_COMPRESSOR_H

#include "Equipment.h"

class Compressor : public Equipment{
private :
    int stageCount;

public :
    Compressor(string, string, string, string, int, double, double, bool, int);

    int getStageCount() const;
    void setStageCount(int);

    string getType() const;
    void printInfo() const;
};

#endif //TP_C_COMPRESSOR_H
