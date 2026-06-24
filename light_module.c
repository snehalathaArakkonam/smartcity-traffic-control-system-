#include "traffic.h"

void initializeLights(Intersection* intersection) {
    const char* dirs[NUM_ROADS] = {"North", "South", "East", "West"};
    for (int i = 0; i < NUM_ROADS; i++) {
        intersection->trafficLights[i].lightID = i + 1;
        strcpy(intersection->trafficLights[i].direction, dirs[i]);
        strcpy(intersection->trafficLights[i].lightColor, "Red");
        intersection->trafficLights[i].redTime = 30;
        intersection->trafficLights[i].greenTime = 20;
        intersection->trafficLights[i].yellowTime = 5;
        intersection->trafficLights[i].cycleCount = 0;
        intersection->trafficLights[i].vehiclesPassed = 0;
        intersection->trafficLights[i].timer = 30;
    }
    strcpy(intersection->trafficLights[1].lightColor, "Green");
    intersection->trafficLights[1].timer = 20;
}

void displayTrafficLights(Intersection* intersection) {
    printf("\n========================================\n");
    printf("    TRAFFIC LIGHT STATUS\n");
    printf("========================================\n");

    for (int i = 0; i < NUM_ROADS; i++) {
        printf("\n%s: ", intersection->trafficLights[i].direction);

        if (strcmp(intersection->trafficLights[i].lightColor, "Green") == 0) {
            printf("🟢 GREEN");
        } else if (strcmp(intersection->trafficLights[i].lightColor, "Yellow") == 0) {
            printf("🟡 YELLOW");
        } else {
            printf("🔴 RED");
        }

        printf(" | Timer: %d sec", intersection->trafficLights[i].timer);
        printf(" | Vehicles Passed: %d\n", intersection->trafficLights[i].vehiclesPassed);
    }

    printf("\n========================================\n");
}

void updateLightTimer(TrafficLight* light) {
    if (light->timer > 0) light->timer--;

    if (light->timer <= 0) {
        if (strcmp(light->lightColor, "Green") == 0) {
            strcpy(light->lightColor, "Yellow");
            light->timer = light->yellowTime;
        } else if (strcmp(light->lightColor, "Yellow") == 0) {
            strcpy(light->lightColor, "Red");
            light->timer = light->redTime;
        } else {
            strcpy(light->lightColor, "Green");
            light->timer = light->greenTime;
        }
    }
}

void changeLightColor(TrafficLight* light, const char* newColor) {
    strcpy(light->lightColor, newColor);
    printf("\n🚦 Light changed to: %s\n", newColor);
}

int calculateTiming(int vehicleCount) {
    if (vehicleCount == 0) return 0;
    if (vehicleCount <= 10) return 10;
    if (vehicleCount <= 20) return 15;
    if (vehicleCount <= 30) return 20;
    if (vehicleCount <= 40) return 25;
    if (vehicleCount <= 50) return 30;
    return 40;
}

void adjustGreenTime(TrafficLight* light, Road* road) {
    int vehicleCount = getQueueSize(road);
    int newGreenTime = calculateTiming(vehicleCount);
    if (newGreenTime < 10) newGreenTime = 10;
    light->greenTime = newGreenTime;

    printf("\n📊 Vehicle Count: %d | Adjusted Green Time: %d sec\n", vehicleCount, newGreenTime);
}