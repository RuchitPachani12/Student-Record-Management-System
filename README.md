
# Student Record Management System in C

A menu-driven Student Record Management System developed using the C programming language and Singly Linked List data structure.

This project allows users to manage student records dynamically. Each student record contains a roll number, name, percentage, and a pointer to the next node.

The project demonstrates structures, pointers, dynamic memory allocation, linked list operations, functions, string handling, and file handling.

## Features

- Add new student records dynamically.
- Automatically assign an available roll number.
- Display all student records.
- Delete student records by roll number or name.
- Modify student information.
- Sort records by student name.
- Sort records by percentage.
- Count total student records.
- Display records in reverse order.
- Delete all student records.
- Save student records into a file.
- Menu-driven user interface.
- Save and exit or exit without saving.

## Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Compiler: GCC
- Dynamic Memory Allocation: malloc(), free()
- Structures and Pointers
- String Handling: strcmp(), strcpy(), strlen()
- File Handling: FILE, fopen(), fprintf(), fclose()

## Project Structure

Student-Record-Management-System/
|
|-- main.c
|-- header.h
|-- stud_add.c
|-- stud_show.c
|-- stud_del.c
|-- stud_mod.c
|-- stud_save.c
|-- stud_count.c
|-- stud_sort.c
|-- stud_rev.c
|-- stud_deleteall.c
|-- stud_exit.c
|
|-- data/
|   |-- student.dat
|
|-- screenshots/
|   |-- main_menu.png
|   |-- add_student.png
|   |-- display_student.png
|   |-- modify_student.png
|   |-- delete_student.png
|   |-- sort_student.png
|
|-- README.md
|-- .gitignore

## File Descriptions

1. main.c
   Contains the main function, menu, and function calls.

2. header.h
   Contains the student structure, header files, and function declarations.

3. stud_add.c
   Adds new student records using dynamic memory allocation.

4. stud_show.c
   Displays all student records.

5. stud_del.c
   Deletes student records by roll number or name.

6. stud_mod.c
   Searches and modifies student information.

7. stud_save.c
   Saves student records into student.dat.

8. stud_count.c
   Counts the total number of nodes in the linked list.

9. stud_sort.c
   Sorts student records by name or percentage.

10. stud_rev.c
    Displays student records in reverse order.

11. stud_deleteall.c
    Deletes all nodes and releases allocated memory.

12. stud_exit.c
    Provides save-and-exit and exit-without-saving options.

13. student.dat
    Stores saved student records.

## Compilation and Execution

### Linux

Install GCC:

sudo apt update
sudo apt install build-essential

Compile the project:

gcc -Wall -Wextra main.c stud_add.c stud_show.c stud_del.c stud_mod.c stud_save.c stud_count.c stud_sort.c stud_rev.c stud_deleteall.c stud_exit.c -o student

Run the program:

./student

### Windows (GCC / MinGW)

Compile the project:

gcc -Wall -Wextra main.c stud_add.c stud_show.c stud_del.c stud_mod.c stud_save.c stud_count.c stud_sort.c stud_rev.c stud_deleteall.c stud_exit.c -o student.exe

Run using Command Prompt:

student.exe

Run using PowerShell:

.\student.exe

Note: Windows compatibility requires removing the POSIX-specific unistd.h include and sleep() call from the current source code.

## File Handling

The project uses file handling to save student records permanently in a file named student.dat.

The stud_save() function performs the following operations:

1. Opens student.dat using fopen().
2. Checks whether the file opened successfully.
3. Traverses the linked list.
4. Writes student details using fprintf().
5. Closes the file using fclose().

Example student.dat contents:

1 Rahul 85.50
2 Amit 76.25
3 Priya 91.00

Note: The current version supports saving student records. Automatic loading of records from the file when the program starts is not implemented yet.

## Screenshots

### Main Menu

![Main Menu](screenshots/main_menu.png)

### Add Student

![Add Student](screenshots/add_student.png)

### Display Student Records

![Display Student](screenshots/display_student.png)

### Modify Student

![Modify Student](screenshots/modify_student.png)

### Delete Student

![Delete Student](screenshots/delete_student.png)

### Sort Student Records

![Sort Student](screenshots/sort_student.png)

## How to Use

1. Compile the C source files.
2. Run the generated executable.
3. Select an operation from the menu.
4. Add, display, modify, delete, or sort student records.
5. Save student records using the save option.
6. Exit the program using the exit menu.

## Learning Objectives

- Understanding Singly Linked Lists.
- Understanding structures and pointers.
- Learning dynamic memory allocation.
- Practicing insertion and deletion operations.
- Understanding linked list traversal.
- Learning sorting and searching techniques.
- Understanding file handling in C.
- Developing modular C programming applications.

## Future Improvements

- Load saved student records automatically at startup.
- Improve input validation.
- Add more searching options.
- Improve Windows and Linux compatibility.
- Add additional sorting options.

## Author

Student Record Management System
