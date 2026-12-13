
# Student Record Management System in C

A menu-driven Student Record Management System developed using the C programming language and **Singly Linked List** data structure.

Each student record contains:
- Roll number
- Student name
- Percentage
- Pointer to the next student node

This project demonstrates structures, pointers, dynamic memory allocation, linked-list operations, functions, string handling, and file handling in C.

## Features

- Add new student records dynamically.
- Automatically assign an available roll number.
- Display all student records.
- Delete student records by roll number or name.
- Modify student information.
- Sort student records by name.
- Sort student records by percentage.
- Count the total number of student records.
- Display student records in reverse order.
- Delete all student records.
- Save student records into a file named `student.dat`.
- Menu-driven user interface.
- Save and exit or exit without saving.

## Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Compiler: GCC
- Dynamic Memory Allocation: malloc(), free()
- Structures and Pointers
- String Handling: strcmp(), strcpy(), strlen()
- File Handling: FILE, fopen(), fprintf()

## Project Structure

Student-Record-Management-System/
|
|-- main.c
|-- header.h
|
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
|-- student.dat
|
|-- screenshots/
|   |-- AddStudent.png
|   |-- DeleteAllstudent.png
|   |-- DeleteStudent.png
|   |-- DisplayStudent.png
|   |-- ExitStudent.png
|   |-- MenuPage.png
|   |-- ModifyStudent.png
|   |-- ReverseStudent.png
|   |-- SaveStudent.png
|   |-- SortStudent.png
|
|-- README.md
|-- .gitignore

## File Descriptions

1. main.c
   Contains the main function, menu, and function calls.

2. header.h
   Contains the student structure, header files, and function declarations.

3. stud_add.c
   Adds new student records using dynamic memory allocation and assigns an available roll number.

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
    Displays student records in reverse order without changing the linked-list links.

11. stud_deleteall.c
    Deletes all nodes and releases dynamically allocated memory.

12. stud_exit.c
    Provides save-and-exit and exit-without-saving options.

13. student.dat
    Stores saved student records.

## Compilation and Execution

Compile all C source files together because the project is divided into multiple source files.

### Linux

Install GCC:

sudo apt update
sudo apt install build-essential

Compile:

gcc -Wall -Wextra main.c stud_add.c stud_show.c stud_del.c stud_mod.c stud_save.c stud_count.c stud_sort.c stud_rev.c stud_deleteall.c stud_exit.c -o student

Run:

./student

### Windows (GCC / MinGW-w64)

Make sure GCC is installed and available in the PATH.

Compile:

gcc -Wall -Wextra main.c stud_add.c stud_show.c stud_del.c stud_mod.c stud_save.c stud_count.c stud_sort.c stud_rev.c stud_deleteall.c stud_exit.c -o student.exe

Run using Command Prompt:

student.exe

Run using PowerShell:

.\student.exe

Note: The current source includes unistd.h and uses sleep(1). These are POSIX-specific. Remove the unistd.h include and sleep(1) call for a standard MinGW Windows build.

## File Handling

The project uses C file handling to save student records in a file named student.dat.

The stud_save() function performs these operations:

1. Checks whether student records are available.
2. Opens student.dat using fopen() in write mode ("w").
3. Traverses the linked list.
4. Writes student details using fprintf().

Example student.dat contents:

1 Rahul 85.50
2 Amit 76.25
3 Priya 91.00

Note:
Opening the file using "w" overwrites its previous contents.

The current version supports saving student records, but automatic loading of records from student.dat when the program starts is not implemented yet.

Also, fclose(fp) should be added after the writing loop in stud_save.c to close the file properly.

## Screenshots

### 1. Main Menu

![Main Menu](screenshots/MenuPage.png)

### 2. Add Student

![Add Student](screenshots/AddStudent.png)

### 3. Display Student Records

![Display Student](screenshots/DisplayStudent.png)

### 4. Modify Student

![Modify Student](screenshots/ModifyStudent.png)

### 5. Delete Student

![Delete Student](screenshots/DeleteStudent.png)

### 6. Delete All Students

![Delete All Students](screenshots/DeleteAllstudent.png)

### 7. Sort Student Records

![Sort Student](screenshots/SortStudent.png)

### 8. Reverse Student Records

![Reverse Student](screenshots/ReverseStudent.png)

### 9. Save Student Records

![Save Student](screenshots/SaveStudent.png)

### 10. Exit

![Exit Student](screenshots/ExitStudent.png)

## How to Use

1. Compile all C source files.
2. Run the generated executable.
3. Select an operation from the main menu.
4. Add, display, modify, delete, sort, or count student records.
5. Use the save option to write records into student.dat.
6. Choose save and exit or exit without saving.

## Learning Objectives

- Understanding Singly Linked Lists.
- Understanding structures and pointers.
- Learning pointer-to-pointer concepts.
- Practicing dynamic memory allocation.
- Implementing insertion and deletion operations.
- Understanding linked-list traversal.
- Learning searching and sorting techniques.
- Understanding file handling in C.
- Developing modular C programming applications.

## Future Improvements

- Load saved student records automatically at startup.
- Improve input validation and error handling.
- Add more searching options.
- Improve Windows and Linux compatibility.
- Add additional sorting options.

## Author

Ruchit Panchani
