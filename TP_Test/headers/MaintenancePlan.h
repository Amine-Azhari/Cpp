//
// Created by amine on 10/12/2026.
//

#ifndef TP_C_MAINTENANCEPLAN_H
#define TP_C_MAINTENANCEPLAN_H

class MaintenancePlan {
private :
    string name;
    static int MAX_EQUIPMENTS;
    vector<Equipment*> equipments;

public :
    vector<Equipment*>& listEquipments();
    void addEquipment();
    Equipment& searchEquipmentById(int);

};

#endif //TP_C_MAINTENANCEPLAN_H
