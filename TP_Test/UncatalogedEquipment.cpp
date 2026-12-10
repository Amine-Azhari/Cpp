//
// Created by amine on 10/12/2026.
//

#include "headers/UncatalogedEquipment.h"

UncatalogedEquipment::UncatalogedEquipment(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, double _isUnderWarranty) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commissioningYear, _operatingHours, _failureRatePerYear, _isUnderWarranty)
{

}

string UncatalogedEquipment::getType() const
{
    return "Unknown";
}

void UncatalogedEquipment::printInfo() const
{
    cout << "Unknown" << endl;
}