# Participant Registration and Attendance Management System

## 1. Project Description

The Participant Registration and Attendance Management System is a menu-driven C program designed to manage participant registration and attendance efficiently.

The program uses parallel arrays and strings to store participant names, college/department details, and attendance status. It allows users to register participants, mark their check-in status using their name or registration number, and generate an attendance summary.

The program also validates the maximum registration capacity and prevents registrations beyond the specified limit.

## 2. Source Files

- `main.c` – Contains the complete C source code for participant registration, attendance tracking, and summary generation.
- `README.md` – Contains the project description, sample input, and sample output.

## 3. Features

- Set the maximum registration capacity (up to 60 participants).
- Register participants with their names and college/department details.
- Assign registration numbers automatically.
- Mark participants as checked-in using their name or registration number.
- Prevent duplicate check-ins.
- Display the total number of registered participants.
- Display the total number of checked-in participants.
- Calculate the remaining available seats.
- List participants who have not checked in.
- Validate user input and registration capacity.

## 4. Sample Input

```text
Enter maximum capacity (1-60): 3

Enter your choice: 1
Enter participant name: Vaishnavi
Enter college/department: CSE AI ML

Enter your choice: 1
Enter participant name: Rakesh
Enter college/department: CSE

Enter your choice: 2
Enter choice: 2
Enter registration number (1-2): 1

Enter your choice: 3

Enter your choice: 4
```

## 5. Sample Output

```text
Participant registered successfully!

Participant registered successfully!

Vaishnavi checked in successfully!

========== ATTENDANCE SUMMARY ==========
Total Registered Participants : 2
Total Checked-in Participants : 1
Remaining Seats               : 1

Participants Not Checked-in:
2. Rakesh - CSE
========================================

Exiting Participant Management System.
```

## 6. Programming Concepts Used

- Arrays and Parallel Arrays
- Strings and String Handling
- Conditional Statements
- Loops
- Switch Case
- Functions from the String Library (`strcmp()`)
- Input Validation

## 7. Compilation and Execution

Compile the program using GCC:

```bash
gcc main.c -o main
```

Run the program:

```bash
./main
```

**Conclusion:** This program provides a simple and efficient way to manage participant registration and attendance using fundamental C programming concepts.
