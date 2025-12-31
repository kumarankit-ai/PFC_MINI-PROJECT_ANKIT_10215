// Name - Ankit kumar prajapati
// ERP-10215
// SEC-D
#include <stdio.h>

#define VEHICLE_TYPES 4


const char *vehicleNames[VEHICLE_TYPES] = {
    "Car", "Truck", "Bus", "Motorcycle"
};


void displayReport(int counts[]) {
    printf("\n--- Toll Booth Vehicle Count Report ---\n");
    for (int i = 0; i < VEHICLE_TYPES; i++) {
        printf("%s: %d\n", vehicleNames[i], counts[i]);
    }
    int total = 0;
    for (int i = 0; i < VEHICLE_TYPES; i++) {
        total += counts[i];
    }
    printf("Total Vehicles: %d\n", total);
}

int main() {
    int vehicleCounts[VEHICLE_TYPES] = {0};
    int choice;

    printf("Toll Booth Vehicle Entry System\n");
    printf("Enter vehicle type (0-Car, 1-Truck, 2-Bus, 3-Motorcycle, -1 to stop):\n");

    while (1) {
        printf("Vehicle Type: ");
        scanf("%d", &choice);

        if (choice == -1) break;

        if (choice >= 0 && choice < VEHICLE_TYPES) {
            vehicleCounts[choice]++;
        } else {
            printf("Invalid input. Try again.\n");
        }
    }

    displayReport(vehicleCounts);
    return 0;
}


//OUTPUT:
// Toll Booth Vehicle Entry System
// Enter vehicle type (0-Car, 1-Truck, 2-Bus, 3-Motorcycle, -1 to stop):
// Vehicle Type: 0
// Vehicle Type: 10
// Invalid input. Try again.
// Vehicle Type: 3
// Vehicle Type: -1

// --- Toll Booth Vehicle Count Report ---
// Car: 1
// Truck: 0
// Bus: 0
// Motorcycle: 1
// Total Vehicles: 2