```
███████╗███╗   ███╗ █████╗ ██████╗ ████████╗     ██████╗██╗████████╗██╗   ██╗
██╔════╝████╗ ████║██╔══██╗██╔══██╗╚══██╔══╝    ██╔════╝██║╚══██╔══╝╚██╗ ██╔╝
███████╗██╔████╔██║███████║██████╔╝   ██║       ██║     ██║   ██║    ╚████╔╝ 
╚════██║██║╚██╔╝██║██╔══██║██╔══██╗   ██║       ██║     ██║   ██║     ╚██╔╝  
███████║██║ ╚═╝ ██║██║  ██║██║  ██║   ██║       ╚██████╗██║   ██║      ██║   
╚══════╝╚═╝     ╚═╝╚═╝  ╚═╝╚═╝  ╚═╝   ╚═╝        ╚═════╝╚═╝   ╚═╝      ╚═╝  

████████╗██████╗  █████╗ ███████╗███████╗██╗ ██████╗
╚══██╔══╝██╔══██╗██╔══██╗██╔════╝██╔════╝██║██╔════╝
   ██║   ██████╔╝███████║█████╗  █████╗  ██║██║     
   ██║   ██╔══██╗██╔══██║██╔══╝  ██╔══╝  ██║██║     
   ██║   ██║  ██║██║  ██║██║     ██║     ██║╚██████╗
   ╚═╝   ╚═╝  ╚═╝╚═╝  ╚═╝╚═╝     ╚═╝     ╚═╝ ╚═════╝

 ██████╗ ██████╗ ███╗   ██╗████████╗██████╗  ██████╗ ██╗     
██╔════╝██╔═══██╗████╗  ██║╚══██╔══╝██╔══██╗██╔═══██╗██║     
██║     ██║   ██║██╔██╗ ██║   ██║   ██████╔╝██║   ██║██║     
██║     ██║   ██║██║╚██╗██║   ██║   ██╔══██╗██║   ██║██║     
╚██████╗╚██████╔╝██║ ╚████║   ██║   ██║  ██║╚██████╔╝███████╗
 ╚═════╝ ╚═════╝ ╚═╝  ╚═══╝   ╚═╝   ╚═╝  ╚═╝ ╚═════╝ ╚══════╝
```

<div align="center">

![Language](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20Windows%20%7C%20macOS-lightgrey?style=for-the-badge)
![Build](https://img.shields.io/badge/Build-GCC%20%7C%20Makefile-green?style=for-the-badge&logo=gnu)
![License](https://img.shields.io/badge/License-MIT-yellow?style=for-the-badge)
![Lines](https://img.shields.io/badge/Lines%20of%20Code-700%2B-orange?style=for-the-badge)
![Modules](https://img.shields.io/badge/Modules-7-purple?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Complete-brightgreen?style=for-the-badge)
![Version](https://img.shields.io/badge/Version-1.0.0-red?style=for-the-badge)

**A console-based intelligent traffic management system built in C — featuring queue-driven vehicle management, adaptive light timing, emergency vehicle priority, real-time density visualization, and file-based data persistence.**

</div>

---

## 📑 Table of Contents

- [Overview](#-overview)
- [Key Features](#-key-features)
- [System Architecture](#-system-architecture)
- [Data Structures](#-data-structures)
- [Module Descriptions](#-module-descriptions)
- [Queue Operations](#-queue-operations)
- [Traffic Light Control](#-traffic-light-control)
- [Adaptive Timing Algorithm](#-adaptive-timing-algorithm)
- [Emergency Priority Logic](#-emergency-priority-logic)
- [Traffic Density Visualization](#-traffic-density-visualization)
- [File Handling](#-file-handling)
- [Admin Dashboard](#-admin-dashboard)
- [Project Structure](#-project-structure)
- [Build & Run](#-build--run)
- [Menu System](#-menu-system)
- [Sample Output](#-sample-output)
- [Test Cases](#-test-cases)
- [Concepts Demonstrated](#-concepts-demonstrated)

---

## 🌆 Overview

The **Smart City Traffic Control System** is a complete, modular C program that simulates a real-world 4-way intersection. Designed as a systems programming project, it integrates fundamental data structures (queues), mathematical timing algorithms, file I/O, and priority-based scheduling — all within a clean console interface.

| Property | Details |
|---|---|
| **Intersection** | 4-way (North / South / East / West) |
| **Vehicle Capacity** | 100 vehicles per road (400 total) |
| **Vehicle Types** | Car, Bike, Bus, Truck, Ambulance |
| **Priority Classes** | Emergency (1) > Heavy (2) > Normal (3) |
| **Simulation Length** | 100 simulated seconds |
| **Data Files** | 3 (binary + text log) |

---

## ✨ Key Features

| Feature | Description |
|---|---|
| 🚗 **Queue-Based Vehicle Management** | Circular queue per road, max 100 vehicles |
| 🚦 **Adaptive Traffic Light Timing** | Green time auto-adjusts based on queue size |
| 🚨 **Emergency Vehicle Priority** | Immediate green + 40-sec extended for emergency |
| 📊 **Traffic Density Visualization** | ASCII bar chart showing road congestion level |
| ⏱️ **Simulation Engine** | Processes 100 seconds of real traffic flow |
| 💾 **File Persistence** | Binary + text file storage for logs and stats |
| 🖥️ **Admin Dashboard** | Total vehicles, wait times, utilization stats |
| ✅ **Input Validation** | All user inputs are validated with error handling |

---

## 🏗️ System Architecture

```
┌─────────────────────────────────────────────────────────────┐
│               SMART CITY TRAFFIC CONTROL SYSTEM             │
│                    MG Road Junction (ID: 1001)               │
└──────────────────────────┬──────────────────────────────────┘
                           │
        ┌──────────────────┼──────────────────┐
        │                  │                  │
   ┌────▼────┐        ┌────▼────┐        ┌────▼────┐
   │  QUEUE  │        │ LIGHTS  │        │  FILES  │
   │ MODULE  │        │ MODULE  │        │ HANDLER │
   └────┬────┘        └────┬────┘        └────┬────┘
        │                  │                  │
        └──────────────────┼──────────────────┘
                           │
        ┌──────────────────┼──────────────────┐
        │                  │                  │
   ┌────▼────┐        ┌────▼────┐        ┌────▼────┐
   │EMERGENCY│        │SIMULATE │        │  ADMIN  │
   │ MODULE  │        │ MODULE  │        │ DASHBRD │
   └─────────┘        └─────────┘        └─────────┘
```

### Intersection Layout

```
                     ┌──────────────┐
                     │  NORTH ROAD  │
                     │  🔴 RED      │
                     │  Queue: [  ] │
                     └──────┬───────┘
                            │
   ┌──────────────┐  ───────┼───────  ┌──────────────┐
   │  WEST ROAD   │         │         │  EAST ROAD   │
   │  🔴 RED      ├─────────┼─────────┤  🔴 RED      │
   │  Queue: [  ] │         │         │  Queue: [  ] │
   └──────────────┘  ───────┼───────  └──────────────┘
                            │
                     ┌──────┴───────┐
                     │  SOUTH ROAD  │
                     │  🟢 GREEN    │
                     │  Queue: [  ] │
                     └──────────────┘
```

---

## 🧱 Data Structures

### Vehicle Structure

```c
typedef struct Vehicle {
    int    vehicleID;          // Unique ID
    char   vehicleType[20];    // Car, Bike, Bus, Truck, Ambulance
    int    vehicleClass;       // 1=Emergency, 2=Heavy, 3=Normal
    char   owner[50];          // Owner name
    char   plateNumber[15];    // License plate
    int    speed;              // Speed in km/h
    int    priority;           // Processing priority
    int    waitingTime;        // Time spent waiting
    int    enteredTime;        // Simulation time of entry
    int    exitTime;           // Simulation time of exit
} Vehicle;
```

### Road Structure

```c
typedef struct Road {
    int    roadID;             // Road identifier
    char   roadName[50];       // North / South / East / West
    int    vehicleCount;       // Active vehicles
    int    maxCapacity;        // Max 100 vehicles
    int    queue[100];         // Vehicle ID queue array
    int    queueSize;          // Current queue size
    int    queueFront;         // Front pointer
    int    queueBack;          // Back pointer
    double trafficDensity;     // Calculated density %
    char   roadCondition[20];  // Good / Moderate / Poor
} Road;
```

### TrafficLight Structure

```c
typedef struct TrafficLight {
    int    lightID;            // Light identifier
    char   direction[20];      // North / South / East / West
    char   lightColor[10];     // Red / Yellow / Green
    int    timer;              // Current countdown (seconds)
    int    redTime;            // Red duration (default: 30s)
    int    greenTime;          // Green duration (adaptive: 10–40s)
    int    yellowTime;         // Yellow duration (default: 5s)
    int    cycleCount;         // Total light cycles completed
    int    vehiclesPassed;     // Vehicles passed during green
} TrafficLight;
```

### Intersection Structure

```c
typedef struct Intersection {
    int          intersectionID;       // e.g., 1001
    char         location[50];         // e.g., "MG Road Junction"
    int          roadCount;            // Always 4
    struct Road  roads[4];             // North, South, East, West
    struct TrafficLight trafficLights[4];
    int          totalVehicles;        // Total vehicles processed
    int          emergencyVehicles;    // Emergency vehicle count
    long         simulationTime;       // Current simulation second
} Intersection;
```

### Vehicle Class Enum

```c
typedef enum VehicleClass {
    EMERGENCY = 1,   // Police, Ambulance, Fire Truck → immediate green
    HEAVY     = 2,   // Bus, Truck → standard queue
    NORMAL    = 3    // Car, Bike → standard queue
} VehicleClass;
```

---

## 📦 Module Descriptions

| Module File | Responsibility | Lines |
|---|---|---|
| `traffic.c` | Main entry point, menu loop, initialization | 700+ |
| `queue_module.c` | Enqueue, dequeue, display, clear operations | ~150 |
| `light_module.c` | Light init, timer update, color change, adaptive timing | ~180 |
| `simulation_module.c` | Vehicle entry simulation, traffic flow engine | ~160 |
| `emergency_module.c` | Emergency detection, priority override logic | ~120 |
| `density_module.c` | ASCII density bar visualization per road | ~100 |
| `admin_module.c` | Dashboard stats: vehicles, wait time, utilization | ~100 |

---

## 🔁 Queue Operations

Each road maintains an independent queue supporting up to **100 vehicles**.

### Enqueue

```c
void enqueueVehicle(Road* road, Vehicle vehicle) {
    if (road->queueSize >= 100) {
        printf("\n❌ Road full! Cannot add more vehicles.\n");
        return;
    }
    road->queue[road->queueBack] = vehicle.vehicleID;
    road->queueBack++;
    road->queueSize++;
    printf("\n✅ Vehicle %d (%s) added to %s road queue.\n",
           vehicle.vehicleID, vehicle.vehicleType, road->roadName);
}
```

### Dequeue

```c
Vehicle dequeueVehicle(Road* road) {
    if (road->queueSize == 0) {
        printf("\n❌ Queue empty! No vehicles to process.\n");
        Vehicle empty = {0};
        return empty;
    }
    int vehicleID = road->queue[road->queueFront];
    road->queueFront++;
    road->queueSize--;
    printf("\n🚦 Vehicle %d passed through intersection.\n", vehicleID);
    Vehicle vehicle;
    vehicle.vehicleID = vehicleID;
    return vehicle;
}
```

### Queue Operation Summary

| Function | Description | Return |
|---|---|---|
| `enqueueVehicle()` | Add vehicle to back of queue | void |
| `dequeueVehicle()` | Remove vehicle from front | Vehicle |
| `isQueueEmpty()` | Check if road has no vehicles | int (0/1) |
| `getQueueSize()` | Current number in queue | int |
| `displayQueue()` | Print all vehicle IDs in queue | void |
| `clearQueue()` | Reset queue to empty state | void |

---

## 🚦 Traffic Light Control

### Default Light Configuration

| Direction | Initial State | Red (s) | Green (s) | Yellow (s) |
|---|---|---|---|---|
| North | 🔴 RED | 30 | 20 | 5 |
| South | 🟢 GREEN | 30 | 20 | 5 |
| East | 🔴 RED | 30 | 20 | 5 |
| West | 🔴 RED | 30 | 20 | 5 |

### Light State Transition

```
🟢 GREEN  ──(timer = 0)──▶  🟡 YELLOW  ──(timer = 0)──▶  🔴 RED
                                                              │
                              🟢 GREEN  ◀──(next cycle)──────┘
```

### Timer Update Logic

```c
void updateLightTimer(TrafficLight* light) {
    light->timer--;
    if (light->timer <= 0) {
        if (strcmp(light->lightColor, "Green") == 0) {
            strcpy(light->lightColor, "Yellow");
            light->timer = light->yellowTime;
        } else if (strcmp(light->lightColor, "Yellow") == 0) {
            strcpy(light->lightColor, "Red");
            light->timer = light->redTime;
        }
    }
}
```

---

## 📐 Adaptive Timing Algorithm

Green time is dynamically adjusted each cycle based on queue depth.

### Timing Table

| Vehicles in Queue | Adjusted Green Time |
|---|---|
| 0 | 0 sec (no vehicles) |
| 1 – 10 | 10 sec (minimum) |
| 11 – 20 | 20 sec (base) |
| 21 – 30 | 25 sec |
| 31 – 40 | 30 sec |
| 41 – 50 | 35 sec |
| 50+ | 40 sec (maximum) |

### Implementation

```c
void adjustGreenTime(TrafficLight* light, Road* road) {
    int vehicleCount = getQueueSize(road);
    int newGreenTime;

    if      (vehicleCount > 50) newGreenTime = 40;
    else if (vehicleCount > 40) newGreenTime = 35;
    else if (vehicleCount > 30) newGreenTime = 30;
    else if (vehicleCount > 20) newGreenTime = 25;
    else if (vehicleCount > 10) newGreenTime = 20;
    else                        newGreenTime = 10;

    light->greenTime = newGreenTime;
    printf("\n📊 Vehicle Count: %d | Adjusted Green Time: %d sec\n",
           vehicleCount, newGreenTime);
}
```

---

## 🚨 Emergency Priority Logic

### Emergency Vehicle Types

| Type | Class | Priority Action |
|---|---|---|
| Ambulance | EMERGENCY (1) | Immediate green + 40 sec extended |
| Police | EMERGENCY (1) | Immediate green + 40 sec extended |
| Fire Truck | EMERGENCY (1) | Immediate green + 40 sec extended |
| Bus / Truck | HEAVY (2) | Standard queue processing |
| Car / Bike | NORMAL (3) | Standard queue processing |

### Priority Override Flow

```
Vehicle enters queue
        │
        ▼
Is front vehicle EMERGENCY? ──NO──▶ Normal light cycle
        │
       YES
        │
        ▼
Set emergency road → 🟢 GREEN (40 sec)
Set all other roads → 🔴 RED
Increment intersection->emergencyVehicles
        │
        ▼
Resume normal cycle after emergency cleared
```

### Implementation

```c
void emergencyPriority(Intersection* intersection, int emergencyRoad) {
    printf("\n🚨 EMERGENCY VEHICLE DETECTED!");
    printf(" Road: %s\n", intersection->roads[emergencyRoad].roadName);

    for (int i = 0; i < 4; i++) {
        if (i == emergencyRoad) {
            strcpy(intersection->trafficLights[i].lightColor, "Green");
            intersection->trafficLights[i].timer = 40;
            printf("✅ %s: 🟢 GREEN (40 sec)\n",
                   intersection->trafficLights[i].direction);
        } else {
            strcpy(intersection->trafficLights[i].lightColor, "Red");
            intersection->trafficLights[i].timer =
                intersection->trafficLights[i].redTime;
            printf("✅ %s: 🔴 RED\n",
                   intersection->trafficLights[i].direction);
        }
    }
    intersection->emergencyVehicles++;
}
```

---

## 📊 Traffic Density Visualization

Real-time ASCII bar chart for each road showing congestion level.

```
========================================
    TRAFFIC DENSITY VISUALIZATION
========================================

North Road:
Vehicles: 12 / 100 | Density: 12%
Traffic: ██░░░░░░░░░░░░░░░░░░
Status: ⚪ LOW (Very Light Traffic)

South Road:
Vehicles: 65 / 100 | Density: 65%
Traffic: █████████████░░░░░░░
Status: 🟡 HIGH (Moderate Traffic)

East Road:
Vehicles: 85 / 100 | Density: 85%
Traffic: █████████████████░░░
Status: 🔴 CRITICAL (Heavy Traffic)

West Road:
Vehicles: 40 / 100 | Density: 40%
Traffic: ████████░░░░░░░░░░░░
Status: 🟢 NORMAL (Light Traffic)
```

### Density Threshold Reference

| Density Range | Status Indicator | Label |
|---|---|---|
| 0% – 40% | ⚪ | Very Light Traffic |
| 41% – 60% | 🟢 | Light Traffic |
| 61% – 80% | 🟡 | Moderate / High Traffic |
| 81% – 100% | 🔴 | Critical / Heavy Traffic |

---

## 💾 File Handling

### Data Files

| File | Type | Mode | Contents |
|---|---|---|---|
| `traffic_data.dat` | Binary | `rb+` / `wb+` | Intersection struct snapshot |
| `vehicle_log.dat` | Binary | `ab+` | Vehicle history records |
| `traffic_stats.log` | Text | `a` / `r` | Human-readable traffic stats |

### Write Example

```c
// Save intersection state
FILE* fp = fopen(TRAFFIC_FILE, "wb+");
if (fp == NULL) {
    fp = fopen(TRAFFIC_FILE, "wb");  // Auto-create if not exists
}
fwrite(intersection, sizeof(Intersection), 1, fp);
fclose(fp);

// Append to log
FILE* log = fopen(STATS_LOG, "a");
fprintf(log, "[SIM] Total Vehicles: %d | Emergency: %d | Time: %ld sec\n",
        intersection->totalVehicles,
        intersection->emergencyVehicles,
        intersection->simulationTime);
fclose(log);
```

### Read Example

```c
FILE* fp = fopen(TRAFFIC_FILE, "rb");
if (fp != NULL) {
    fread(intersection, sizeof(Intersection), 1, fp);
    fclose(fp);
    printf("✅ Previous session data loaded.\n");
} else {
    printf("⚠️ No saved data found. Starting fresh.\n");
}
```

---

## 🖥️ Admin Dashboard

```
╔══════════════════════════════════════════╗
║         ADMIN DASHBOARD                 ║
║         Smart City Traffic Control      ║
╠══════════════════════════════════════════╣
║  Total Vehicles        :  28            ║
║  Emergency Vehicles    :   1            ║
║  Average Wait Time     :  12 sec        ║
║  Peak Hours            :  08:00 – 10:00 ║
║  Traffic Utilization   :  28%           ║
║  Light Cycles (North)  :   5            ║
║  Light Cycles (South)  :   4            ║
║  Light Cycles (East)   :   5            ║
║  Light Cycles (West)   :   5            ║
╚══════════════════════════════════════════╝
```

### Dashboard Functions

| Function | Description |
|---|---|
| `totalVehicles()` | Count all vehicles across simulation |
| `emergencyCount()` | Total emergency overrides triggered |
| `averageWaitTime()` | Mean (exitTime − enteredTime) per vehicle |
| `peakHours()` | Seconds with highest queue depth |
| `trafficReport()` | Full stats dump per road |
| `roadUtilization()` | queueSize / maxCapacity × 100 per road |
| `lightCycles()` | Total cycles each light has completed |
| `adminDashboard()` | Aggregates and prints all of the above |

---

## 📁 Project Structure

```
smart-city-traffic-control/
│
├── traffic.c               ← Main file: menu, init, entry point (700+ lines)
├── queue_module.c          ← Queue operations per road (~150 lines)
├── light_module.c          ← Traffic light logic & adaptive timing (~180 lines)
├── simulation_module.c     ← Vehicle entry & flow simulation (~160 lines)
├── emergency_module.c      ← Emergency priority override (~120 lines)
├── density_module.c        ← ASCII traffic density visualization (~100 lines)
├── admin_module.c          ← Admin dashboard & statistics (~100 lines)
│
├── traffic_data.dat        ← Binary: intersection state snapshot
├── vehicle_log.dat         ← Binary: vehicle pass-through history
├── traffic_stats.log       ← Text: human-readable simulation log
│
├── Makefile                ← Build automation
└── README.md               ← This file
```

---

## 🔧 Build & Run

### Prerequisites

| Tool | Version |
|---|---|
| GCC | 7.0+ |
| Make | Any standard version |
| OS | Linux / macOS / Windows (MinGW) |

### Using Makefile

```bash
# Clone or download the project
git clone https://github.com/snehalathaArakkonam/smart-city-traffic-control
cd smart-city-traffic-control

# Build all modules
make

# Run the program
./traffic

# Clean build artifacts
make clean
```

### Manual Compilation

```bash
gcc traffic.c queue_module.c light_module.c simulation_module.c \
    emergency_module.c density_module.c admin_module.c \
    -o traffic -lm

./traffic
```

### Makefile Contents

```makefile
CC      = gcc
CFLAGS  = -Wall -Wextra -std=c11
TARGET  = traffic
SRCS    = traffic.c queue_module.c light_module.c simulation_module.c \
          emergency_module.c density_module.c admin_module.c

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET) -lm

clean:
	rm -f $(TARGET) *.o traffic_data.dat vehicle_log.dat traffic_stats.log

run: all
	./$(TARGET)
```

---

## 📋 Menu System

```
========================================
    SMART CITY TRAFFIC CONTROL
    4-Way Intersection System
========================================
 1. Initialize Traffic System
 2. Simulate Vehicle Entry
 3. Display Traffic Lights
 4. Display Road Queues
 5. Display Traffic Density
 6. Emergency Vehicle Handling
 7. Run Traffic Simulation
 8. Admin Dashboard
 9. Exit
========================================
Enter choice: _
```

| Option | Action |
|---|---|
| 1 | Set up intersection ID, location, roads, lights |
| 2 | Randomly add 1–15 vehicles per road to queues |
| 3 | Print light color, timer, and vehicles passed |
| 4 | Print all 4 road queues with vehicle IDs |
| 5 | ASCII bar chart for congestion per road |
| 6 | Detect and handle emergency vehicle if present |
| 7 | Run 100-second live simulation loop |
| 8 | Print admin stats dashboard |
| 9 | Save to file and exit |

---

## 📟 Sample Output

### Initialize

```
✅ Traffic system initialized!
Intersection ID  : 1001
Location         : MG Road Junction
Roads            : North, South, East, West

Traffic Lights:
  North → 🔴 RED    (30 sec)
  South → 🟢 GREEN  (20 sec)
  East  → 🔴 RED    (30 sec)
  West  → 🔴 RED    (30 sec)
```

### Vehicle Entry

```
=== SIMULATING VEHICLE ENTRY ===

North Road: Adding 12 vehicles
  ✅ Vehicle 1  (Car)       added to North road queue.
  ✅ Vehicle 2  (Bike)      added to North road queue.
  ✅ Vehicle 3  (Ambulance) added to North road queue.
  ...

South Road: Adding 8 vehicles
  ✅ Vehicle 13 (Car) added to South road queue.
  ...
```

### Traffic Lights

```
========================================
    TRAFFIC LIGHT STATUS
========================================

North: 🔴 RED    | Timer: 28 sec | Vehicles Passed: 0
South: 🟢 GREEN  | Timer: 18 sec | Vehicles Passed: 4
East:  🔴 RED    | Timer: 29 sec | Vehicles Passed: 0
West:  🔴 RED    | Timer: 27 sec | Vehicles Passed: 0

========================================
```

### Emergency Override

```
🚨 EMERGENCY VEHICLE DETECTED! Road: North Road
  ✅ North: 🟢 GREEN (40 sec)
  ✅ South: 🔴 RED
  ✅ East:  🔴 RED
  ✅ West:  🔴 RED

Emergency vehicles handled: 1
```

### Simulation

```
=== SECOND 1 ===
🚦 South: Processing vehicles...
  🚦 Vehicle 13 passed through intersection.
  🚦 Vehicle 14 passed through intersection.

=== SECOND 10 ===
  North: 🟢 GREEN (Timer reset)
  South: 🔴 RED   (Cycle complete)

=== SECOND 50 ===
  Total Vehicles Passed : 15
  Average Wait Time     : 12 seconds
```

---

## 🧪 Test Cases

### TC-01: Initialize System

| Input | Expected Output |
|---|---|
| Menu → 1 | System initialized with ID 1001, MG Road Junction |
| — | 4 roads created: North, South, East, West |
| — | South light → 🟢 GREEN, others → 🔴 RED |

### TC-02: Enqueue When Full

| Input | Expected Output |
|---|---|
| Road queue = 100 | `❌ Road full! Cannot add more vehicles.` |

### TC-03: Dequeue When Empty

| Input | Expected Output |
|---|---|
| Road queue = 0 | `❌ Queue empty! No vehicles to process.` |

### TC-04: Adaptive Green Time

| Vehicle Count | Expected Green Time |
|---|---|
| 5 | 10 sec |
| 15 | 20 sec |
| 25 | 25 sec |
| 55 | 40 sec |

### TC-05: Emergency Priority

| Input | Expected Output |
|---|---|
| Ambulance at front of North queue | North → 🟢 GREEN (40 sec) |
| — | South, East, West → 🔴 RED |
| — | `emergencyVehicles` count +1 |

### TC-06: Density Visualization

| Queue Size | Road Capacity | Expected Density |
|---|---|---|
| 12 / 100 | 100 | 12% → ⚪ LOW |
| 65 / 100 | 100 | 65% → 🟡 HIGH |
| 85 / 100 | 100 | 85% → 🔴 CRITICAL |

### TC-07: File Persistence

| Action | Expected |
|---|---|
| Menu → 9 (Exit) | Data written to `traffic_data.dat` |
| Menu → 1 (Re-init) | Previous session loaded if file exists |

---

## 💡 Concepts Demonstrated

| Concept | Where Used |
|---|---|
| **Structs** | Vehicle, Road, TrafficLight, Intersection |
| **Enums** | VehicleClass (EMERGENCY / HEAVY / NORMAL) |
| **Arrays** | queue[100], roads[4], trafficLights[4] |
| **Queue ADT** | enqueue / dequeue / front / size per road |
| **Pointers** | All functions use struct pointers for efficiency |
| **File I/O** | fwrite / fread (binary), fprintf / fscanf (text) |
| **rand()** | Random vehicle count and type generation |
| **String Ops** | strcmp / strcpy / sprintf for type/color checks |
| **Loops** | for + do-while for simulation and menu |
| **Switch-Case** | Main menu routing |
| **Math** | Density %, timing formula, average wait time |
| **Modular Design** | 7 separate .c files with clear responsibilities |

---

## 👩‍💻 Author

<div align="center">

**Snehalatha**
B.Tech Computer Science Engineering | AI/ML Engineer (Fresher)

[![GitHub](https://img.shields.io/badge/GitHub-snehalathaArakkonam-181717?style=for-the-badge&logo=github)](https://github.com/snehalathaArakkonam)

*Built as part of the Systems Programming & Data Structures portfolio.*

</div>

---

<div align="center">

**⭐ Star this repo if you found it helpful!**

*Smart City Traffic Control System — C Programming Project*

</div>
