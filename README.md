# CampusAssist – Campus Management System

## Project Overview
CampusAssist is a menu-driven campus management system developed using the C programming language. It helps manage student records, library books, book reservations, complaints, and campus reports.

## Features

### 1. Student Management
- Register new students.
- Update student details.
- Remove student records.
- Search and display students.

### 2. Library Management
- Add, update, and remove books.
- Search and display books.
- Issue and return books.
- Track available book copies.

### 3. Book Reservation
- Reserve books when needed.
- Maintain a waiting list.
- Process reservations in FIFO order.

### 4. Complaint Management
- Register student complaints.
- Assign complaint priorities.
- Process complaints based on priority.
- Update complaint status.

### 5. Reports
- Student reports.
- Library reports.
- Complaint reports.
- Overall campus summary.

## Technologies Used
- Programming Language: C
- Data Structures: Arrays, Queue, Priority Queue
- IDE: Visual Studio Code
- Version Control: Git and GitHub

## Project Files
- `main.c` – Main menu and program execution.
- `student.c`, `student.h` – Student management.
- `library.c`, `library.h` – Library management.
- `reservation.c`, `reservation.h` – Book reservation.
- `complaint.c`, `complaint.h` – Complaint management.
- `reports.c`, `reports.h` – Report generation.

## How to Compile and Run

Compile all source files using GCC:

```bash
gcc -std=c11 main.c student.c library.c reservation.c complaint.c reports.c -o CampusAssist
```

Run:

```bash
./CampusAssist
```

On Windows PowerShell:

```powershell
.\CampusAssist.exe
```

## Project Objective
The main objective of CampusAssist is to simplify campus operations using fundamental data structures and modular programming in C.

## Author
Shashank.R

## License
This project is developed for academic purposes.
