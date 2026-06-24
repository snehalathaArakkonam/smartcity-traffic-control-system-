#include "traffic.h"

int isEmergencyVehicle(Vehicle vehicle) {
    return (vehicle.vehicleClass == EMERGENCY ||
            strcmp(vehicle.vehicleType, "Police") == 0 ||
            strcmp(vehicle.vehicleType, "Ambulance") == 0 ||
            strcmp(vehicle.vehicleType, "Fire Truck") == 0);
}

void emergencyPriority(Intersection* intersection, int emergencyRoad) {
    printf("\n🚨 EMERGENCY VEHICLE DETECTED! Road: %s\n",
           intersection->roads[emergencyRoad].roadName);

    for (int i = 0; i < NUM_ROADS; i++) {
        if (i == emergencyRoad) {
            strcpy(intersection->trafficLights[i].lightColor, "Green");
            intersection->trafficLights[i].timer = 40;
            printf("✅ %s: 🟢 GREEN (40 sec)\n", intersection->trafficLights[i].direction);
        } else {
            strcpy(intersection->trafficLights[i].lightColor, "Red");
            intersection->trafficLights[i].timer = intersection->trafficLights[i].redTime;
            printf("✅ %s: 🔴 RED\n", intersection->trafficLights[i].direction);
        }
    }
    intersection->emergencyVehicles++;
    logStats("Emergency priority triggered.");
}

void checkEmergencyVehicles(Intersection* intersection) {
    for (int i = 0; i < NUM_ROADS; i++) {
        if (getQueueSize(&intersection->roads[i]) > 0) {
            int vehicleID = intersection->roads[i].queue[intersection->roads[i].queueFront];
            Vehicle* vehicle = getVehicleByID(vehicleID);
            if (vehicle && isEmergencyVehicle(*vehicle)) {
                emergencyPriority(intersection, i);
                return;
            }
        }
    }
}