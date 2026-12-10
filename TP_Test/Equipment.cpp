#include "headers/Equipment.h"

Equipment::Equipment() :
equipmentId(""),
model(""),
site(""),
nextMaintenanceDate(""),
commissioningYear(0),
operatingHours(0.0),
failureRatePerYear(0.0),
isUnderWarranty(true) {
        history = {};
}


Equipment::Equipment(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, double _isUnderWarranty) :
equipmentId(_equipmentId),
model(_model),
site(_site),
nextMaintenanceDate(_nextMaintenanceDate),
commissioningYear(_commissioningYear),
operatingHours(_operatingHours),
failureRatePerYear(_failureRatePerYear),
isUnderWarranty(_isUnderWarranty) {
        history = {};
}


Equipment::Equipment(const Equipment& other) {
        equipmentId = other.equipmentId;
        model = other.model;
        site = other.site;
        nextMaintenanceDate = other.nextMaintenanceDate;
        commissioningYear = other.commissioningYear;
        operatingHours = other.operatingHours;
        failureRatePerYear = other.failureRatePerYear;
        isUnderWarranty = other.isUnderWarranty;
        history = {};
}

//getters

string Equipment::getEquipmentId() const {return equipmentId;}
string Equipment::getModel() const {return model;}
string Equipment::getSite() const {return site;}
string Equipment::getNextMaintenanceDate() const {return nextMaintenanceDate;}
int Equipment::getCommissioningYear() const {return commissioningYear;}
double Equipment::getOperatingHours() const {return operatingHours;}
double Equipment::getFailureRatePerYear() const {return failureRatePerYear;}
bool Equipment::getIsUnderWarranty() const {return isUnderWarranty;}

//setters

void Equipment::setEquipmentId(string equipmentId) {this->equipmentId = equipmentId;}
void Equipment::setModel(string model) {this->model = model;}
void Equipment::setSite(string site) {this->site = site;}
void Equipment::setNextMaintenanceDate(string nextMaintenanceDate) {this->nextMaintenanceDate = nextMaintenanceDate;}
void Equipment::setCommissioningYear(int commissioningYear) {this->commissioningYear = commissioningYear;}
void Equipment::setOperatingHours(double operatingHours) {this->operatingHours = operatingHours;}
void Equipment::setFailureRatePerYear(double failureRatePerYear) {this->failureRatePerYear = failureRatePerYear;}
void Equipment::setIsUnderWarranty(bool isUnderWarranty) {this->isUnderWarranty = isUnderWarranty;}

//function

void Equipment::inspect() {
        if (isUnderWarranty) {
                cout << "Equipment " << equipmentId << " is under warranty" << endl;
        }
        else {
                cout << "Inspecting " << equipmentId << " after " << operatingHours << " h" << endl;
        }
}

//operator

bool Equipment::operator<(const Equipment& other) {
        if (nextMaintenanceDate < other.nextMaintenanceDate) {return true;}
        else {return false;}
}

// additionel functions

void Equipment::addIntervention(Intervention& intervention) {
        history.push_back(intervention);
}
Intervention& Equipment::operator[](int index) {
        if (index >= history.size() || index < 0 || history.empty()) {
                throw invalid_argument("Index out of range");
        }
        return history[index];
}


double Equipment::totalDowntime(vector<Intervention>& interventions) {
        double sum = 0.0;
        for (Intervention intervention : interventions) {
                sum += intervention.getDurationHours();
        }
        return sum;
}

Intervention& Equipment::lastIntervention(vector<Intervention>& interventions) {
        Intervention last = interventions[0];
        for (Intervention intervention : interventions) {
                if (last < intervention) { last = intervention;}
        }
        return last;
}