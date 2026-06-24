#include "traffic.h"

void simulateVehicleEntry(Intersection* intersection) {
    printf("\n=== SIMULATING VEHICLE ENTRY ===\n");
    srand((unsigned int)time(NULL) ^ (unsigned int)intersection->simulationTime);

    const char* types[] = {"Car", "Bike", "Bus", "Truck", "Ambulance"};
    int classes[] = {NORMAL, NORMAL, HEAVY, HEAVY, EMERGENCY};

    for (int i = 0; i < NUM_ROADS; i++) {
        int vehiclesToAdd = rand() % 15 + 1;
        printf("\n%s Road: Adding %d vehicles\n", intersection->roads[i].roadName, vehiclesToAdd);

        for (int j = 0; j < vehiclesToAdd; j++) {
            if (gVehicleCount >= MAX_VEHICLES) {
                printf("Vehicle registry full.\n");
                return;
            }

            Vehicle vehicle;
            memset(&vehicle, 0, sizeof(vehicle));
            vehicle.vehicleID = ++intersection->totalVehicles;
            strcpy(vehicle.vehicleType, types[rand() % 5]);
            vehicle.vehicleClass = classes[rand() % 5];
            snprintf(vehicle.owner, sizeof(vehicle.owner), "Owner_%d", vehicle.vehicleID);
            snprintf(vehicle.plateNumber, sizeof(vehicle.plateNumber), "TS%02d%04d", i + 1, vehicle.vehicleID);
            vehicle.speed = rand() % 60 + 20;
            vehicle.priority = (vehicle.vehicleClass == EMERGENCY) ? 1 : 3;
            vehicle.waitingTime = 0;
            vehicle.enteredTime = (int)time(NULL);
            vehicle.exitTime = 0;

            gVehicles[gVehicleCount++] = vehicle;
            enqueueVehicle(&intersection->roads[i], vehicle);
        }
    }

    saveTrafficData(intersection);
}

void processGreenLight(Intersection* intersection, int roadIndex, int sec) {
    int vehiclesToProcess = intersection->trafficLights[roadIndex].greenTime / 2;
    if (vehiclesToProcess < 1) vehiclesToProcess = 1;

    printf("\n🚦 %s: Processing vehicles...\n", intersection->trafficLights[roadIndex].direction);
    for (int j = 0; j < vehiclesToProcess && !isQueueEmpty(&intersection->roads[roadIndex]); j++) {
        Vehicle vehicle = dequeueVehicle(&intersection->roads[roadIndex]);
        intersection->trafficLights[roadIndex].vehiclesPassed++;
        if (vehicle.vehicleID != 0) {
            vehicle.exitTime = sec;
            vehicle.waitingTime = vehicle.exitTime - vehicle.enteredTime;
        }
    }
}

void simulateTrafficFlow(Intersection* intersection) {
    int simulationSeconds = 100;

    for (int sec = 1; sec <= simulationSeconds; sec++) {
        intersection->simulationTime = sec;
        printf("\n=== SECOND %d ===\n", sec);

        for (int i = 0; i < NUM_ROADS; i++) {
            updateLightTimer(&intersection->trafficLights[i]);
        }

        checkEmergencyVehicles(intersection);
        displayTrafficLights(intersection);

        for (int i = 0; i < NUM_ROADS; i++) {
            adjustGreenTime(&intersection->trafficLights[i], &intersection->roads[i]);
            displayQueue(&intersection->roads[i]);
        }

        for (int i = 0; i < NUM_ROADS; i++) {
            if (strcmp(intersection->trafficLights[i].lightColor, "Green") == 0) {
                processGreenLight(intersection, i, sec);
            }
        }

        if (sec % 10 == 0) {
            trafficReport(intersection);
            saveTrafficData(intersection);
        }
    }

    logStats("Traffic simulation completed.");
}