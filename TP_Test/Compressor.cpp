//
// Created by amine on 10/12/2026.
//

//
// Created by amine on 10/12/2026.
//

#include "headers/Compressor.h"

Compressor::Compressor(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty, int _stageCount) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{
    this->stageCount = _stageCount;
}

int Compressor::getStageCount() const {return stageCount;}
void Compressor::setStageCount(int stageCount) {this->stageCount = stageCount;}

string Compressor::getType() const
{
    return "Compressor";
}

void Compressor::printInfo() const
{
    cout << "Stages : " << stageCount << endl;
}