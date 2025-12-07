
# Project Report: Hotel Management System

**Author:** Rohann Nagibb Tasin, Azmin Saleh Chowdhury Mitul
**Date:** December 3, 2025
**Version:** 1.0.0

---

## 1. Abstract

This report details the design, architecture, and functionality of the Hotel Management System, a console-based application developed in the C programming language. The project serves as a practical demonstration of fundamental software engineering principles, including modular design, data management, and role-based access control within a non-graphical environment. The system simulates the core operations of a small hotel, providing distinct functionalities for guests, hotel owners, and housekeeping staff. While it is a simulation and not intended for production use (primarily due to its in-memory data storage), it provides a robust foundation for understanding how such a system is architected.

---

## 2. Introduction

### 2.1. Purpose

The primary purpose of this project is to create a simple yet functional hotel management application that runs in a standard console or terminal. It aims to provide a clear and hands-on example of C programming for managing a multi-user system with different levels of permissions.

### 2.2. Scope

The system's scope is limited to the following core functionalities:
-   **User Authentication:** A role-based login system for staff.
-   **Room & Occupancy Management:** Tracking the status, guest, and cleanliness of each room.
-   **Guest Services:** Check-in and check-out processes.
-   **Financial Reporting:** Basic earnings calculation from completed stays.
-   **Staff Duties:** A dedicated interface for housekeeping tasks.

The system intentionally omits features like persistent database storage, network access, and a graphical user interface to maintain focus on the core C programming concepts.

---

## 3. System Architecture

The application is built using a **modular architecture**. The source code is divided into multiple `.c` files, each responsible for a specific feature or domain of functionality. This separation of concerns makes the codebase easier to read, maintain, and debug.

-   **`main.c`**: Acts as the central entry point and primary controller, directing users to the appropriate menus.
-   **`hotel.h`**: The central header file that defines the global data structures (acting as the database) and declares all function prototypes, serving as the "single source of truth" for the application's interface.
-   **`database.c`**: Manages the life-cycle of the in-memory data, specifically its initialization to a default state.
-   **Menu Files (`guest_menu.c`, `owner_menu.c`, etc.)**: Each of these files is responsible for handling the user interface and logic for a specific user role.
-   **Feature Files (`check_in.c`, `view_rooms.c`, etc.)**: These files implement a single, specific feature that can be called from one or more menus.
-   **`utils.c`**: A collection of helper functions used across the application (e.g., clearing the screen).

Data is shared across these modules through global arrays declared in `hotel.h` and defined in `database.c`.

---

## 4. Data Structures

Due to the project's simplicity, a formal database was not used. Instead, the system relies on a set of parallel global arrays defined in `database.c` to act as an **in-memory database**.

-   `int room_numbers[MAX_ROOMS];`
-   `int room_occupied[MAX_ROOMS];` // 0 for vacant, 1 for occupied
-   `char customer_names[MAX_ROOMS][50];`
-   `int room_is_clean[MAX_ROOMS];` // 0 for needs cleaning, 1 for clean
-   `char usernames[MAX_USERS][20];`
-   `char passwords[MAX_USERS][20];`
-   `int user_roles[MAX_USERS];` // 1 for Owner, 2 for Housekeeper
-   `float total_earnings;`

This approach, while not persistent, is highly effective for demonstrating data management within the constraints of standard C libraries.

---

## 5. Features and Functionality

### 5.1. Role-Based Login
The system first prompts the user to identify as a Guest or Staff. Staff members are then asked to select their role (Owner or Housekeeper) before being prompted for a username and password. The `login()` function validates their credentials against the `expected_role` to prevent unauthorized access.

### 5.2. Owner Menu
The Owner has full control over the system:
-   **View All Rooms**: Sees a complete, detailed view of every room.
-   **Check-In**: Assigns a guest to a vacant room.
-   **Check-Out**: Frees a room and adds the room's rate to `total_earnings`.
-   **Search Customer**: Finds which room a specific customer is in.
-   **View Earnings**: Displays the current value of `total_earnings`.

### 5.3. Housekeeper Menu
The Housekeeper has a more restricted set of permissions:
-   **View All Rooms**: Sees a detailed view but with less information than the owner.
-   **Update Cleaning Status**: Can mark a room that "Needs Cleaning" back to "Clean".

### 5.4. Guest Menu
Guests do not need to log in and have read-only access:
-   **View Rooms**: Sees a simplified list of rooms, hiding sensitive data like guest names and cleaning status.

---

## 6. Conclusion

### 6.1. Project Summary
The Hotel Management System successfully meets its objective of being a simple, educational, and functional console application written in C. Its modular design and clear separation of logic provide an excellent example of good software engineering practices.

### 6.2. Limitations
-   **No Data Persistence**: All data is lost upon program termination.
-   **Insecure Passwords**: Credentials are hardcoded in the source code.
-   **Single-Threaded**: The application can only be used by one person at a time.
-   **Basic Error Handling**: Input validation is minimal.

### 6.3. Future Work
-   **Database Integration**: Replace the in-memory arrays with a persistent SQLite database.
-   **Dynamic Configuration**: Load room and user data from configuration files instead of hardcoding it.
-   **Enhanced Security**: Hash passwords and implement more robust session management.
-   **Graphical User Interface (GUI)**: Port the application to a GUI framework like GTK or Qt.

