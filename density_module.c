#include "traffic.h"

void displayTrafficDensity(Intersection* intersection) {
    printf("\n========================================\n");
    printf("    TRAFFIC DENSITY VISUALIZATION\n");
    printf("========================================\n");

    for (int i = 0; i < NUM_ROADS; i++) {
        Road* road = &intersection->roads[i];
        int density = (road->queueSize * 100) / road->maxCapacity;
        road->trafficDensity = density;

        printf("\n%s Road:\n", road->roadName);
        printf("Vehicles: %d / %d | Density: %d%%\n", road->queueSize, road->maxCapacity, density);

        printf("Traffic: ");
        for (int j = 0; j < 20; j++) {
            if (j < density / 5) printf("█");
            else printf(" ");
        }
        printf("\n");

        if (density > 80) {
            printf("Status: 🔴 CRITICAL (Heavy Traffic)\n");
        } else if (density > 60) {
            printf("Status: 🟡 HIGH (Moderate Traffic)\n");
        } else if (density > 40) {
            printf("Status: 🟢 NORMAL (Light Traffic)\n");
        } else {
            printf("Status: ⚪ LOW (Very Light Traffic)\n");
        }
    }

    printf("\n========================================\n");
}