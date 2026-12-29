# StudentRecordManagementSystemv26oe1n1
Student Record Management System is a console-based application developed using the C programming language.
This project is used to manage student records such as roll number, student name and percentage. I implemented this project using a Single Linked List and File Handling concepts.
Concepts and Techniques Used
1. Data Structures
- Structure (struct) to store student details.
- Single Linked List to store and manage student records.
- Self-referential structure using a pointer to the next node.
2. Pointers
- Structure pointers to access student records.
- Double pointers (ST **ptr) to modify the head pointer.
- Pointer traversal to move through linked list nodes.
- NULL pointer checking.
3. Dynamic Memory Allocation
- malloc() to allocate memory for new student nodes.
- free() to release memory when deleting student records.
4. Functions
Implemented separate functions for different operations:
- add() – Add new student records.
- delete() – Delete a student record.
- modify() – Modify student details.
- display() – Display student records.
- sort() – Sort student records.
- reverse() – Display records in reverse order.
- count() – Count the total number of students.
- save() – Save student records into a file.
- load() – Load saved records from a file.
- exit() – Handle program exit operations.
5. File Handling
- File opening and closing.
- Reading student records from a file.
- Writing student records into a file.
- Maintaining records between program executions.
6. Searching and Sorting
- Searching student records using roll number or name.
- Sorting records by student name.
- Sorting records by percentage.
Project Features
1. Add Student Records
2. Delete Student Records
3. Modify Student Details
4. Display All Student Records
5. Sort Records by Name or Percentage
6. Reverse Student Records
7. Count Total Students
8. Save Student Records
9. Load Student Records Automatically
10. Exit the Program
Technologies Used
- Language: C
- Operating System: Ubuntu 
- Compiler: GCC
- Data Structure: Single Linked List
- Storage: Text File
- 
Format Specifiers used :

%d – Integer

%s – String

%49s – Maximum 49 characters

%c – Character

%f – Float

%lf – Double in scanf()

%llu – Unsigned long long

%.2f – Two decimal places

%% – Percentage symbol

%[^\n] – Read a line including spaces.

Escape Sequences Used :
\n	Move to the next line
\t	Give a tab space
\\	Print a backslash
"\"""	Print double quotation marks
