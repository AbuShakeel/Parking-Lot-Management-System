# Parking Lot Management System using Structures and Enumerated Types

**Course:** 26GE005 – Problem Solving Using C  
**Project:** Project 20  
**Team number:** To be filled in when assigned  
**Academic year:** 2026–27 | Semester I

## Team members

| No. | Name | Register number |
|---|---|---|
| 1 | ABU SHAKEEL A | 7376261ME104 |
| 2 | DEEPITH R | 7376261ME123 |
| 3 | NARESH L | 7376261ME174 |

## Project description

This menu-driven C program manages ten parking slots. It can register vehicles, allocate the first available slot, display slot availability, search for a vehicle by registration number, calculate a parking fee when a vehicle exits, and display parking statistics.

Vehicle details are stored in an array of structures. An enumerated type represents Bike, Car and Truck. The parking bill uses a union to reuse storage for the hourly rate and calculated total fee.

## Features

1. Vehicle entry and automatic slot allocation.
2. Duplicate registration-number check.
3. Display occupied and available slots.
4. Search by vehicle registration number.
5. Vehicle exit and parking fee calculation.
6. Statistics for occupied slots and vehicle categories.
7. Basic validation of menu choices, vehicle types and hours.

## Parking rates

| Vehicle | Rate |
|---|---:|
| Bike | Rs. 10 per hour |
| Car | Rs. 20 per hour |
| Truck | Rs. 30 per hour |

The program uses whole-hour values from 0 to 23. The duration calculation supports a stay crossing midnight. A minimum charge of one hour is applied when entry and exit hours are the same.

## Compile and run

Requires GCC or another C11-compatible compiler.

**Windows (MinGW GCC):**
```bash
gcc -std=c11 -Wall -Wextra -pedantic parking_lot.c -o parking_lot.exe
parking_lot.exe
```

**Linux / macOS:**
```bash
gcc -std=c11 -Wall -Wextra -pedantic parking_lot.c -o parking_lot
./parking_lot
```

## Menu

- `1` – Vehicle Entry
- `2` – Vehicle Exit and Fee
- `3` – Display Parking Slots
- `4` – Search Vehicle
- `5` – Parking Statistics
- `0` – Exit

## Syllabus concepts demonstrated

- Structures and `typedef`
- Enumerated data types (`enum`)
- Unions (`union`) for shared parking-bill storage
- Arrays of structures
- Character arrays and string comparison (`strcmp`)
- Functions and function parameters
- Array parameters / pointers
- `switch`, conditional statements and loops
- Input validation and arithmetic expressions

## Output screenshots

See the `screenshots` folder for output captures covering vehicle entry and slot status, plus exit billing.

## Limitations

- Records exist only while the program is running; file storage is not implemented.
- The program uses hour values rather than full date-and-time stamps.
- The parking capacity is fixed at ten slots.
- Rates are demonstration values and can be changed in the rate function.

## Team contribution

Complete this section to reflect the work actually carried out by each member before submission.

- ABU SHAKEEL A – Program design, integration and repository preparation
- DEEPITH R – Function development and testing 
- NARESH L – Test-case review and report preparation

## Submission checklist

Fill in the assigned team number and faculty details if required. Confirm the project title with the course faculty. Each member should run the program and understand the functions they explain during the demonstration.
