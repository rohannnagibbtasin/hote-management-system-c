# 🏨 Hotel Management System

![C Language](https://img.shields.io/badge/Language-C-blue.svg)
![Platform](https://img.shields.io/badge/Platform-Console-lightgrey.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)

A simple, yet elegant console-based application for managing a small hotel. Written in C, this project demonstrates core programming concepts like data structures, modular design, and role-based access control in a terminal environment.

> **Note:** This project uses an in-memory "database". All data will be reset when the application closes.

---

## ✨ Features

- ✅ **Role-Based Access Control**: Separate menus and permissions for Owners, Housekeepers, and Guests.
- ✅ **Secure Login**: Users first select a role, then provide credentials.
- ✅ **Room Management**: View detailed room status, including occupancy, guest name, and cleanliness.
- ✅ **Guest Operations**: Check guests in and out of rooms.
- ✅ **Financial Tracking**: View total earnings collected from guest check-outs.
- ✅ **Staff Duties**: Housekeepers can view all rooms and update their cleaning status.
- ✅ **Customer Search**: Owners can look up a customer's name to find their room details.

---

## 🔑 User Roles & Credentials

The system has three distinct roles, each with specific permissions.

| Role             | Username        | Password    | Permissions                                                                                             |
| :--------------- | :-------------- | :---------- | :------------------------------------------------------------------------------------------------------ |
| 👑 **Owner**     | `owner`         | `pass123`   | Full administrative access. Can check-in/out, view earnings, search for customers, and manage rooms. |
| 🧹 **Housekeeper** | `housekeeper`   | `cleaner`   | Limited access. Can view room status and update a room's cleaning status.                               |
| 👤 **Guest**     | *N/A*           | *N/A*       | Non-authenticated access. Can only view a simplified list of available rooms.                           |

---

## 🚀 Getting Started

To get a local copy up and running, follow these simple steps.

### Prerequisites

You will need a C compiler (like **GCC**) and the **Make** utility. If you are on Windows, you can get these by installing [MinGW-w64](https://www.mingw-w64.org/).

### 🔧 Installation & Compilation

You can compile the project using either the provided `Makefile` or by opening it in the Code::Blocks IDE.

#### 1. Using `make` (Recommended)

This is the quickest way to compile the project from the command line.

```sh
# On Windows (if using MinGW)
mingw32-make

# On Linux or macOS
make
```

This will generate the executable `hotel_management.exe` in the root directory.

#### 2. Using Code::Blocks

1.  Launch the Code::Blocks IDE.
2.  Go to `File` -> `Open...`.
3.  Select the `HotelManagement.cbp` file from the project directory.
4.  Press `F9` (or go to `Build` -> `Build and run`) to compile and run the application.

### ▶️ Running the Application

Once compiled, you can run the application directly from your terminal:

```sh
# On Windows
.\hotel_management.exe

# On Linux or macOS
./hotel_management
```

---

## 📂 Project Structure

The project is organized into multiple files to ensure a clean and modular structure.

| File                 | Description                                                               |
| :------------------- | :------------------------------------------------------------------------ |
| `main.c`             | 🏁 The main entry point and primary menu loop for the application.         |
| `hotel.h`            | 📚 The central header file defining all data structures and function prototypes. |
| `database.c`         | 🗄️ Initializes the global arrays that act as the in-memory database.    |
| `login.c`            | 🔐 Handles the role-specific authentication logic for staff members.      |
| `staff_menu.c`       | 👨‍💼 Displays the menu for staff to select their role before logging in.     |
| `owner_menu.c`       | 👑 Contains the menu and logic for all owner-specific actions.           |
| `housekeeper_menu.c` | 🧹 Contains the menu and logic for all housekeeper-specific actions.     |
| `guest_menu.c`       | 👤 Contains the menu and logic for guest-facing actions.                 |
| `check_in.c`         | ➡️ Handles the logic for checking a new guest into a room.                 |
| `check_out.c`        | ⬅️ Handles the logic for checking a guest out and calculating costs.        |
| `view_rooms.c`       | 🚪 Displays room information, with details adjusted based on user role.    |
| `search_customer.c`  | 🔍 Allows the owner to find a guest by name.                              |
| `view_earnings.c`    | 💰 Allows the owner to see the total revenue generated.                   |
| `update_cleaning.c`  | 🧼 Allows the housekeeper to mark a room as clean.                         |
| `utils.c`            | 🛠️ Contains utility functions like `clear_screen()` used across the project. |
| `Makefile`           | 📝 Defines the build instructions for compiling with `make`.               |
| `HotelManagement.cbp`| 🧱 The project file for the Code::Blocks IDE.                            |

