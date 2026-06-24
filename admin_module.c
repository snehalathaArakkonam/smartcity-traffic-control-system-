#include "traffic.h"

Vehicle gVehicles[MAX_VEHICLES];
int gVehicleCount = 0;

Vehicle* getVehicleByID(int vehicleID) {
    for (int i = 0; i < gVehicleCount; i++) {
        if (gVehicles[i].vehicleID == vehicleID) return &gVehicles[i];
    }
    return NULL;
}

void logStats(const char* message) {
    FILE* fp = fopen(STATS_LOG, "a");
    if (!fp) return;
    time_t now = time(NULL);
    fprintf(fp, "[%s] %s\n", ctime(&now), message);
    fclose(fp);
}

void saveTrafficData(Intersection* intersection) {
    FILE* fp = fopen(TRAFFIC_FILE, "wb+");
    if (!fp) {
        fp = fopen(TRAFFIC_FILE, "wb+");
        if (!fp) return;
    }
    fwrite(intersection, sizeof(Intersection), 1, fp);
    fclose(fp);

    FILE* vf = fopen(VEHICLE_LOG, "ab+");
    if (vf) {
        fwrite(gVehicles, sizeof(Vehicle), gVehicleCount, vf);
        fclose(vf);
    }
}

void loadTrafficData(Intersection* intersection) {
    FILE* fp = fopen(TRAFFIC_FILE, "rb+");
    if (!fp) {
        saveTrafficData(intersection);
        return;
    }
    fread(intersection, sizeof(Intersection), 1, fp);
    fclose(fp);
}

void initRoad(Road* road, int roadID, const char* roadName) {
    road->roadID = roadID;
    strcpy(road->roadName, roadName);
    road->vehicleCount = 0;
    road->maxCapacity = MAX_QUEUE;
    road->queueSize = 0;
    road->queueFront = 0;
    road->queueBack = 0;
    road->trafficDensity = 0;
    strcpy(road->roadCondition, "Normal");
}

void initIntersection(Intersection* intersection) {
    intersection->intersectionID = 1001;
    strcpy(intersection->location, "MG Road Junction");
    intersection->roadCount = NUM_ROADS;
    intersection->totalVehicles = 0;
    intersection->emergencyVehicles = 0;
    intersection->simulationTime = 0;

    initRoad(&intersection->roads[0], 1, "North");
    initRoad(&intersection->roads[1], 2, "South");
    initRoad(&intersection->roads[2], 3, "East");
    initRoad(&intersection->roads[3], 4, "West");

    initializeLights(intersection);
    saveTrafficData(intersection);
    logStats("Traffic system initialized.");
}

int totalVehicles(Intersection* intersection) {
    return intersection->totalVehicles;
}

int emergencyCount(Intersection* intersection) {
    return intersection->emergencyVehicles;
}

double averageWaitTime(void) {
    int total = 0, count = 0;
    for (int i = 0; i < gVehicleCount; i++) {
        if (gVehicles[i].exitTime > 0) {
            total += gVehicles[i].waitingTime;
            count++;
        }
    }
    return count ? (double)total / count : 0.0;
}

const char* peakHours(void) {
    return "8:00 AM - 10:00 AM";
}

int roadUtilization(Road* road) {
    if (road->maxCapacity == 0) return 0;
    return (road->queueSize * 100) / road->maxCapacity;
}

int lightCycles(Intersection* intersection) {
    int sum = 0;
    for (int i = 0; i < NUM_ROADS; i++) sum += intersection->trafficLights[i].cycleCount;
    return sum;
}

void trafficReport(Intersection* intersection) {
    FILE* fp = fopen(STATS_LOG, "a");
    if (!fp) return;
    fprintf(fp, "Total Vehicles: %d\n", totalVehicles(intersection));
    fprintf(fp, "Emergency Vehicles: %d\n", emergencyCount(intersection));
    fprintf(fp, "Average Wait Time: %.2f sec\n", averageWaitTime());
    fprintf(fp, "Peak Hours: %s\n", peakHours());
    fprintf(fp, "Light Cycles: %d\n\n", lightCycles(intersection));
    fclose(fp);
}

void adminDashboard(Intersection* intersection) {
    printf("\n========================================\n");
    printf("          ADMIN DASHBOARD\n");
    printf("========================================\n");
    printf("Intersection ID: %d\n", intersection->intersectionID);
    printf("Location: %s\n", intersection->location);
    printf("Total Vehicles: %d\n", totalVehicles(intersection));
    printf("Emergency Vehicles: %d\n", emergencyCount(intersection));
    printf("Average Wait Time: %.2f sec\n", averageWaitTime());
    printf("Peak Hours: %s\n", peakHours());
    printf("Traffic Utilization: %d%%\n", roadUtilization(&intersection->roads[0]));
    printf("Light Cycles: %d\n", lightCycles(intersection));
    printf("========================================\n");
    trafficReport(intersection);
}

void displayMainMenu(void) {
    printf("\n========================================\n");
    printf("    SMART CITY TRAFFIC CONTROL\n");
    printf("    4-Way Intersection System\n");
    printf("========================================\n");
    printf("1. Initialize Traffic System\n");
    printf("2. Simulate Vehicle Entry\n");
    printf("3. Display Traffic Lights\n");
    printf("4. Display Road Queues\n");
    printf("5. Display Traffic Density\n");
    printf("6. Emergency Vehicle Handling\n");
    printf("7. Run Traffic Simulation\n");
    printf("8. Admin Dashboard\n");
    printf("9. Exit\n");
    printf("========================================\n");
}