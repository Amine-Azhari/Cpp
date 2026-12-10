//
// Created by amine on 10/12/2026.
//

#include "headers/Conveyor.h"

Conveyor::Conveyor(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty, int _beltLengthM) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
    this->beltLengthM = _beltLengthM;
}

int Conveyor::getBeltLengthM() const {return beltLengthM;}
void Conveyor::setBeltLengthM(int beltLengthM) {this->beltLengthM = beltLengthM;}

string Conveyor::getType() const
{
    return "Compressor";
}

void Conveyor::printInfo() const
{
    cout << "Belt Length : " << beltLengthM << " m " << endl;
}