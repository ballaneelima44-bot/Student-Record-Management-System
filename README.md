# Student Record Management System

A modular, console-based Student Record Management System developed in C.

The project allows users to manage student records using CRUD operations,
file handling, searching, sorting, and input validation.

---

## Version 2.0

Version 2.0 improves the original system by introducing a modular project
structure, safer input handling, validation, and better error handling.

---

## Features

- Add Student
- Display Students
- Search Student by ID
- Update Student
- Delete Student
- Sort Students by ID
- Save Student Records to File
- Load Student Records from File
- Duplicate Student ID Prevention
- Safe Integer Input
- Safe Decimal Input
- Age Validation
- CGPA Validation
- Multi-word Name Input
- Multi-word Department Input
- File-based Data Persistence

---

## Technologies Used

- C Programming
- GCC Compiler
- Visual Studio Code
- Structures
- Arrays
- File Handling
- Modular Programming

---

## Project Structure

```text
Student-Record-Management-System/
│
├── include/
│   └── student.h
│
├── src/
│   ├── student.c
│   ├── search.c
│   ├── sort.c
│   └── file.c
│
├── screenshots/
│   ├── add_student.png
│   ├── delete_student.png
│   ├── display_student.png
│   ├── load_students.png
│   ├── menu.png
│   ├── save_students.png
│   ├── search_student.png
│   ├── sort_students.png
│   └── update_student.png
│
├── main.c
├── data.txt
├── .gitignore
└── README.md
```

---

## Program Menu

The application provides the following options:

```text
1. Add Student
2. Display Students
3. Search Student
4. Update Student
5. Delete Student
6. Sort Students
7. Save Data
8. Exit
```

---

## How to Compile

Open a terminal in the project directory and run:

```bash
gcc main.c src/student.c src/search.c src/sort.c src/file.c -o main
```

---

## How to Run

### Windows

```bash
.\main.exe
```

---

## Data Storage

Student records are stored in:

```text
data.txt
```

The program loads existing student records when it starts.

Updated records can be saved using the:

```text
7. Save Data
```

option.

---

## Input Validation

Version 2.0 includes validation for common invalid inputs.

### Student ID

- Must be a valid integer
- Duplicate IDs are rejected

### Age

Valid range:

```text
1 - 120
```

### CGPA

Valid range:

```text
0.00 - 10.00
```

### Names and Departments

Multi-word input is supported.

Example:

```text
Name: Neelima Balla
Department: Computer Science
```

---

## Screenshots

### Main Menu

![Main Menu](screenshots/menu.png)

### Add Student

![Add Student](screenshots/add_student.png)

### Display Students

![Display Students](screenshots/display_student.png)

### Search Student

![Search Student](screenshots/search_student.png)

### Update Student

![Update Student](screenshots/update_student.png)

### Delete Student

![Delete Student](screenshots/delete_student.png)

### Sort Students

![Sort Students](screenshots/sort_students.png)

### Save Students

![Save Students](screenshots/save_students.png)

### Load Students

![Load Students](screenshots/load_students.png)

---

## Version History

### Version 1.0

The first version provided the basic functionality of the Student Record
Management System.

Features included:

- Add Student
- Display Students
- Search Student
- Update Student
- Delete Student
- Sort Students
- File Handling

---

### Version 2.0

Version 2.0 focuses on improving the structure, reliability, and usability
of the original system.

Improvements include:

- Modular source code
- Header file implementation
- Separate source files
- Input validation
- Safe integer input
- Safe decimal input
- Age validation
- CGPA validation
- Duplicate ID prevention
- Multi-word name handling
- Multi-word department handling
- Improved file handling
- Error handling
- Cleaner project structure

---

## Future Improvements

Planned improvements for future versions include:

### Version 3.0

- Web interface
- HTML
- CSS
- JavaScript
- Improved user interface

### Version 4.0

- PHP backend
- MySQL database
- User authentication
- Role-based access
- Security improvements

---

## Author

**Neelima**