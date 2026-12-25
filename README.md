# Parking Lot Management System

**C mini project — 26GE005 Problem Solving Using C**  
**Project 20: Parking Lot Management System using Structures and Enumerated Types**

## Project description

This is a menu-driven C program that manages a small parking lot with 10 slots. It records each parked vehicle's registration number, vehicle type and entry hour. The user can park a vehicle, view the current slot status, search for a vehicle, check parking statistics, and process a vehicle's exit with an automatically calculated fee.

## Features

- Parks bikes, cars and trucks in the first available slot.
- Prevents the same registration number from being parked twice.
- Displays all 10 slots and the number of available spaces.
- Searches for a parked vehicle using its registration number.
- Calculates the parking fee when a vehicle exits.
- Displays occupied slots and counts by vehicle type.
- Checks menu choices, vehicle types and hour inputs.

## Parking rates

| Vehicle type | Rate per hour |
|---|---:|
| Bike | Rs. 10 |
| Car | Rs. 20 |
| Truck | Rs. 30 |

The program accepts entry and exit hours in 24-hour format (0–23). The duration is calculated across midnight. If entry and exit are entered as the same hour, a minimum charge of one hour is applied.

## Concepts used

| C concept | Application |
|---|---|
| Structures and `typedef` | Stores the details of each parking slot in `ParkingSlot`. |
| Enumerated types (`enum`) | Represents the vehicle types: bike, car and truck. |
| Union | Reuses memory for the hourly rate and total fee in `ParkingBill`. |
| Functions | Separates entry, exit, search, display and statistics operations. |
| Arrays | Stores the 10 parking slots. |
| Strings | Stores and compares vehicle registration numbers. |
| Pointers and arrays | Passes the slot array to the functions. |
| Decision making and loops | Implements validation and the repeating menu. |

## Requirements

- A C compiler such as GCC (MinGW on Windows).
- Windows, Linux or macOS.
- A terminal or command prompt.

## Compile and run

Open a terminal in the folder containing `parking_lot.c`.

**Windows (GCC / MinGW):**

```bash
gcc parking_lot.c -o parking_lot.exe
parking_lot.exe
```

**Linux / macOS:**

```bash
gcc parking_lot.c -o parking_lot
./parking_lot
```

## Files

- `parking_lot.c` — complete C source code.
- `README.md` — project description and instructions.
- `screenshots/` — program output screenshots (to be added).

## Team

| No. | Student name | Register number |
|---:|---|---|
| 1 | ABU SHAKEEL A | 7376261ME104 |
| 2 | DEEPITH R | 7376261ME123 |
| 3 | NARESH L | 7376261ME174 |

**Team number:** To be announced  
**Course:** 26GE005 Problem Solving Using C  
**Course faculty:** ANANDAN P  
**Academic year:** 2026–27, Semester I

## Scope and limitations

- The parking lot has a fixed capacity of 10 vehicles.
- Parking information is stored in memory and is reset when the program is closed.
- The program records hours only, not minutes or calendar dates.
- The duration calculation supports a stay within a 24-hour cycle.
- Parking rates are fixed values in the program.

## Future improvements

Persistent storage using files, date-and-time based duration calculation, configurable parking rates and a larger parking capacity can be added in future versions.
