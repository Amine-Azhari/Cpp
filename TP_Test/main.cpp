//
// Created by amine on 10/12/2026.
//

#include "headers/Intervention.h"
#include "headers/Equipment.h"
#include "headers/Compressor.h"
#include "headers/Pump.h"
#include "headers/Conveyor.h"
#include "headers/UncatalogedEquipment.h"
#include "headers/MaintenancePlan.h"


int main() {
    Equipment pump1 = new Pump("1", "P-1", "Mulhouse", "12-03-2028", 2025, 3.5, 5, true, 2);

    Equipment compressor1 = new Compressor("2", "C-1", "Colmar", "15-03-2028", 2025, 9.5, 2, false, 16);

    Equipment conveyor = new Conveyor("3", "C-1", "Casablanca", "15-03-2038", 2025, 9.5, 2, false, 10);

    Intervention intervention = new Intervention();

    pump1.addIntervention(intervention);
    compressor1.addIntervention((intervention));

}