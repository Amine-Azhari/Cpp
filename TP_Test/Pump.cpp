//
// Created by amine on 10/12/2026.
//

#include "headers/Pump.h"

Pump::Pump() {
    impellerCount = 0;
}

Pump::Pump(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty, int _impellerCount) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
    this->impellerCount = _impellerCount;
}

int Pump::getImpellerCount() const {return impellerCount;}
void Pump::setImpellerCount(int impellerCount) {this->impellerCount = impellerCount;}

string Pump::getType() const
{
    return "Pump";
}

void Pump::printInfo() const
{
    cout << "Impellers : " << impellerCount << endl;
}