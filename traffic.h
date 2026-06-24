#ifndef TRAFFIC_H
#define TRAFFIC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define TRAFFIC_FILE "traffic_data.dat"
#define VEHICLE_LOG "vehicle_log.dat"
#define STATS_LOG "traffic_stats.log"

#define NUM_ROADS 4
#define MAX_QUEUE 100
#define MAX_VEHICLES 1000

typedef enum VehicleClass {
    EMERGENCY = 1,
    HEAVY = 2,
    NORMAL = 3
} VehicleClass;

typedef struct Vehicle {
    int vehicleID;
    char vehicleType[20];
    int vehicleClass;
    char owner[50];
    char plateNumber[15];
    int speed;
    int priority;
    int waitingTime;
    int enteredTime;
    int exitTime;
} Vehicle;

typedef struct Road {
    int roadID;
    char roadName[50];
    int vehicleCount;
    int maxCapacity;
    int queue[MAX_QUEUE];
    int queueSize;
    int queueFront;
    int queueBack;
    double trafficDensity;
    char roadCondition[20];
} Road;

typedef struct TrafficLight {
    int lightID;
    char direction[20];
    char lightColor[10];
    int timer;
    int redTime;
    int greenTime;
    int yellowTime;
    int cycleCount;
    int vehiclesPassed;
} TrafficLight;

typedef struct Intersection {
    int intersectionID;
    char location[50];
    int roadCount;
    Road roads[NUM_ROADS];
    TrafficLight trafficLights[NUM_ROADS];
    int totalVehicles;
    int emergencyVehicles;
    long simulationTime;
} Intersection;

/* global vehicle registry */
extern Vehicle gVehicles[MAX_VEHICLES];
extern int gVehicleCount;

void initRoad(Road* road, int roadID, const char* roadName);
void initIntersection(Intersection* intersection);
void saveTrafficData(Intersection* intersection);
void loadTrafficData(Intersection* intersection);
void logStats(const char* message);
Vehicle* getVehicleByID(int vehicleID);

void enqueueVehicle(Road* road, Vehicle vehicle);
Vehicle dequeueVehicle(Road* road);
int isQueueEmpty(Road* road);
int getQueueSize(Road* road);
void displayQueue(Road* road);
void clearQueue(Road* road);

void initializeLights(Intersection* intersection);
void displayTrafficLights(Intersection* intersection);
void updateLightTimer(TrafficLight* light);
void changeLightColor(TrafficLight* light, const char* newColor);
void adjustGreenTime(TrafficLight* light, Road* road);
int calculateTiming(int vehicleCount);

int isEmergencyVehicle(Vehicle vehicle);
void emergencyPriority(Intersection* intersection, int emergencyRoad);
void checkEmergencyVehicles(Intersection* intersection);

void simulateVehicleEntry(Intersection* intersection);
void simulateTrafficFlow(Intersection* intersection);
void processGreenLight(Intersection* intersection, int roadIndex, int sec);

void displayTrafficDensity(Intersection* intersection);

int totalVehicles(Intersection* intersection);
int emergencyCount(Intersection* intersection);
double averageWaitTime(void);
const char* peakHours(void);
void trafficReport(Intersection* intersection);
int roadUtilization(Road* road);
int lightCycles(Intersection* intersection);
void adminDashboard(Intersection* intersection);

void displayMainMenu(void);

#endif