#include "traffic.h"

void enqueueVehicle(Road* road, Vehicle vehicle) {
    if (road->queueSize >= MAX_QUEUE || road->queueSize >= road->maxCapacity) {
        printf("\n❌ Road full! Cannot add more vehicles.\n");
        return;
    }
    road->queue[road->queueBack] = vehicle.vehicleID;
    road->queueBack = (road->queueBack + 1) % MAX_QUEUE;
    road->queueSize++;
    road->vehicleCount++;
    printf("\n✅ Vehicle %d (%s) added to %s road queue.\n",
           vehicle.vehicleID, vehicle.vehicleType, road->roadName);
}

Vehicle dequeueVehicle(Road* road) {
    if (road->queueSize == 0) {
        printf("\n❌ Queue empty! No vehicles to process.\n");
        Vehicle empty = {0};
        return empty;
    }

    int vehicleID = road->queue[road->queueFront];
    road->queueFront = (road->queueFront + 1) % MAX_QUEUE;
    road->queueSize--;
    if (road->vehicleCount > 0) road->vehicleCount--;

    printf("\n🚦 Vehicle %d passed through intersection.\n", vehicleID);

    Vehicle* v = getVehicleByID(vehicleID);
    if (v) {
        v->exitTime = (int)time(NULL);
        v->waitingTime = v->exitTime - v->enteredTime;
        return *v;
    }

    Vehicle vehicle;
    memset(&vehicle, 0, sizeof(vehicle));
    vehicle.vehicleID = vehicleID;
    return vehicle;
}

int isQueueEmpty(Road* road) {
    return road->queueSize == 0;
}

int getQueueSize(Road* road) {
    return road->queueSize;
}

void displayQueue(Road* road) {
    printf("\n=== %s ROAD QUEUE ===\n", road->roadName);
    printf("Queue Size: %d vehicles\n", road->queueSize);

    if (road->queueSize == 0) {
        printf("Queue is EMPTY\n");
        return;
    }

    printf("Vehicles: ");
    for (int i = 0, idx = road->queueFront; i < road->queueSize; i++) {
        printf("%d ", road->queue[idx]);
        idx = (idx + 1) % MAX_QUEUE;
    }
    printf("\n");
}

void clearQueue(Road* road) {
    road->queueFront = 0;
    road->queueBack = 0;
    road->queueSize = 0;
    road->vehicleCount = 0;
}