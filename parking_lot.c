#include <stdio.h>
#include <string.h>

#define SLOTS 10
#define REG_LEN 20

typedef enum { BIKE = 1, CAR, TRUCK } VehicleType;

typedef struct {
    int occupied;
    char reg[REG_LEN];
    VehicleType type;
    int entryHour;
} ParkingSlot;

/* A union reuses the same memory for the hourly rate and final fee. */
typedef struct {
    int hourlyRate;
    int totalFee;
} ParkingBill;

const char *typeName(VehicleType t) {
    switch (t) {
        case BIKE: return "Bike";
        case CAR: return "Car";
        case TRUCK: return "Truck";
        default: return "Unknown";
    }
}

int rate(VehicleType t) {
    switch (t) {
        case BIKE: return 10;
        case CAR: return 20;
        case TRUCK: return 30;
        default: return 0;
    }
}

void clearInput(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}
}

int findVehicle(ParkingSlot slots[], const char reg[]) {
    int i;
    for (i = 0; i < SLOTS; i++)
        if (slots[i].occupied && strcmp(slots[i].reg, reg) == 0)
            return i;
    return -1;
}

void showSlots(ParkingSlot slots[]) {
    int i, freeCount = 0;
    printf("\n--- PARKING STATUS ---\n");
    for (i = 0; i < SLOTS; i++) {
        if (slots[i].occupied)
            printf("Slot %2d : OCCUPIED | %-18s | %s\n",
                   i + 1, slots[i].reg, typeName(slots[i].type));
        else {
            printf("Slot %2d : AVAILABLE\n", i + 1);
            freeCount++;
        }
    }
    printf("Available: %d / %d\n", freeCount, SLOTS);
}

void vehicleEntry(ParkingSlot slots[]) {
    char reg[REG_LEN];
    int type, hour, i;

    printf("Registration number: ");
    if (scanf("%19s", reg) != 1) {
        clearInput();
        printf("Invalid registration number.\n");
        return;
    }

    if (findVehicle(slots, reg) != -1) {
        printf("This vehicle is already parked.\n");
        return;
    }

    printf("Vehicle type (1-Bike, 2-Car, 3-Truck): ");
    if (scanf("%d", &type) != 1 || type < 1 || type > 3) {
        clearInput();
        printf("Invalid vehicle type.\n");
        return;
    }

    printf("Entry hour (0-23): ");
    if (scanf("%d", &hour) != 1 || hour < 0 || hour > 23) {
        clearInput();
        printf("Invalid hour.\n");
        return;
    }

    for (i = 0; i < SLOTS && slots[i].occupied; i++) {}
    if (i == SLOTS) {
        printf("Parking lot is full.\n");
        return;
    }

    slots[i].occupied = 1;
    strcpy(slots[i].reg, reg);
    slots[i].type = (VehicleType)type;
    slots[i].entryHour = hour;
    printf("Vehicle parked successfully in slot %d.\n", i + 1);
}

void vehicleExit(ParkingSlot slots[]) {
    char reg[REG_LEN];
    int hour, index, duration, hourlyRate;
    ParkingBill bill;

    printf("Registration number: ");
    if (scanf("%19s", reg) != 1) {
        clearInput();
        printf("Invalid registration number.\n");
        return;
    }

    index = findVehicle(slots, reg);
    if (index == -1) {
        printf("Vehicle not found.\n");
        return;
    }

    printf("Exit hour (0-23): ");
    if (scanf("%d", &hour) != 1 || hour < 0 || hour > 23) {
        clearInput();
        printf("Invalid hour.\n");
        return;
    }

    duration = (hour - slots[index].entryHour + 24) % 24;
    if (duration == 0) duration = 1;

    bill.hourlyRate = rate(slots[index].type);
    hourlyRate = bill.hourlyRate;
    bill.totalFee = duration * hourlyRate;

    printf("\n--- PARKING BILL ---\n");
    printf("Registration : %s\n", slots[index].reg);
    printf("Vehicle type : %s\n", typeName(slots[index].type));
    printf("Duration     : %d hour(s)\n", duration);
    printf("Rate         : Rs.%d/hour\n", bill.hourlyRate);
    printf("Total fee    : Rs.%d\n", bill.totalFee);

    slots[index].occupied = 0;
    slots[index].reg[0] = '\0';
    printf("Vehicle exited successfully.\n");
}

void searchVehicle(ParkingSlot slots[]) {
    char reg[REG_LEN];
    int index;

    printf("Registration number to search: ");
    if (scanf("%19s", reg) != 1) {
        clearInput();
        printf("Invalid registration number.\n");
        return;
    }
    index = findVehicle(slots, reg);

    if (index == -1)
        printf("Vehicle not found in the parking lot.\n");
    else
        printf("Found in slot %d | Type: %s | Entry hour: %02d:00\n",
               index + 1, typeName(slots[index].type),
               slots[index].entryHour);
}

void showStatistics(ParkingSlot slots[]) {
    int i, occupied = 0, counts[4] = {0};

    for (i = 0; i < SLOTS; i++) {
        if (slots[i].occupied) {
            occupied++;
            counts[slots[i].type]++;
        }
    }
    printf("\n--- PARKING STATISTICS ---\n");
    printf("Total slots : %d\n", SLOTS);
    printf("Occupied    : %d\n", occupied);
    printf("Available   : %d\n", SLOTS - occupied);
    printf("Bikes       : %d\n", counts[BIKE]);
    printf("Cars        : %d\n", counts[CAR]);
    printf("Trucks      : %d\n", counts[TRUCK]);
}

int main(void) {
    ParkingSlot slots[SLOTS] = {0};
    int choice = -1;

    do {
        printf("\n===== PARKING LOT MANAGEMENT =====\n");
        printf("1. Vehicle Entry\n");
        printf("2. Vehicle Exit and Fee\n");
        printf("3. Display Parking Slots\n");
        printf("4. Search Vehicle\n");
        printf("5. Parking Statistics\n");
        printf("0. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            clearInput();
            printf("Please enter a valid number.\n");
            continue;
        }

        switch (choice) {
            case 1: vehicleEntry(slots); break;
            case 2: vehicleExit(slots); break;
            case 3: showSlots(slots); break;
            case 4: searchVehicle(slots); break;
            case 5: showStatistics(slots); break;
            case 0: printf("Thank you. Program closed.\n"); break;
            default: printf("Invalid menu choice.\n");
        }
    } while (choice != 0);

    return 0;
}
