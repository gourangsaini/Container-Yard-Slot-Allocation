Container Yard Management System (C++)
Overview

The Container Yard Management System is a menu-driven C++ console application designed to manage container placement and removal in a storage yard.

The system uses Object-Oriented Programming (OOP) concepts and dynamic memory allocation to organize yard slots based on their storage capacity. It allows users to place containers in suitable slots, remove containers, and view the current yard occupancy.

Features
Dynamic Yard Creation: Users can specify the number of rows and slots per row.
Container Placement: Automatically finds the first available slot that can accommodate the container.
Container Removal: Removes a container using its unique ID.
Slot Size Management: Each slot is assigned a capacity ranging from 1 to 3.
Yard Display: Displays all slots, their capacities, and occupancy status.
Exception Handling: Handles invalid container sizes and unavailable storage slots.
Dynamic Memory Management: Uses dynamic memory allocation and deallocation.
Technologies Used
Programming Language: C++
Object-Oriented Programming (OOP)
Classes and Objects
Constructors and Destructors
Dynamic Memory Allocation
Pointers
Exception Handling
Arrays
Project Structure

The project consists of the following files:

main.cpp – Contains the complete implementation of the Container Yard Management System.
README.md – Provides project information, features, and instructions.
How It Works
The user enters the number of rows and slots per row.
The system creates the yard dynamically.
Each slot is assigned a size between 1 and 3.
The user can select an operation from the menu.
When placing a container, the system searches for the first empty slot with sufficient capacity.
If no suitable slot is available, an exception is thrown.
Users can remove containers by entering their container ID.
The yard occupancy can be displayed at any time.
When the program exits, dynamically allocated memory is released.
Getting Started
Prerequisites
A C++ compiler (GCC, MinGW, or Clang).
A code editor or IDE such as Visual Studio Code, Code::Blocks, or Visual Studio.
Installation
Clone the repository from GitHub.
Navigate to the project directory.
Compile the main.cpp file using a C++ compiler.
Run the generated executable file.
Available Operations
Option	Operation	Description
1	Place Container	Places a container in the first suitable empty slot.
2	Remove Container	Removes a container using its ID.
3	Display Yard	Displays all slots and their occupancy.
4	Exit	Terminates the application.
Error Handling

The application handles the following situations:

Invalid yard dimensions.
Invalid container sizes outside the range of 1 to 3.
Yard full or no suitable slot available.
Container ID not found during removal.
Invalid menu choices.
Learning Objectives

This project demonstrates the practical implementation of:

Object-Oriented Programming in C++.
Class-based program design.
Dynamic arrays and memory management.
Constructors and destructors.
Searching and conditional logic.
Exception handling.
Resource management.
Future Improvements
Prevent duplicate container IDs.
Add container search functionality.
Introduce different container types.
Save and load yard data using file handling.
Display yard occupancy in a row-and-column format.
Implement optimized slot allocation strategies.
Author

Your Name-Gourang saini

License

This project is available for educational and learning purposes.
