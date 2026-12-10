//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_EQUIPMENT_H
#define TP_C_EQUIPMENT_H

#include <iostream>
#include <string>
#include "Intervention.h"
#include <vector>
#include <stdexcept>
using namespace std;

class Equipment {
private :
    string equipmentId;
    string model;
    string site;
    string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;

    // additional attributes
    vector<Intervention> history;


public :
    //constructeurs
    Equipment();
    Equipment(string, string, string, string, int, double, double, double);
    Equipment(const Equipment&);

    //getters
    string getEquipmentId() const;
    string getModel() const;
    string getSite() const;
    string getNextMaintenanceDate() const;
    int getCommissioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    //setters
    void setEquipmentId(string);
    void setModel(string);
    void setSite(string);
    void setNextMaintenanceDate(string);
    void setCommissioningYear(int);
    void setOperatingHours(double);
    void setFailureRatePerYear(double);
    void setIsUnderWarranty(bool);

    // functions
    void inspect();

    //operator
    bool operator<(const Equipment& other);

    //virtual
    virtual string getType() = 0;
    virtual void printInfo();

    //additional function
    void addIntervention(Intervention&);
    Intervention& operator[](int);
    double totalDowntime(vector<Intervention>&);
    Intervention& lastIntervention(vector<Intervention>&);
};

#endif //TP_C_EQUIPMENT_H
