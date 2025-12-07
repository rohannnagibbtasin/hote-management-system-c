#ifndef HOTEL_H
#define HOTEL_H

// Using standard library for boolean, input/output, and string operations
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// --- Hotel Configuration ---
#define MAX_ROOMS 10
#define MAX_USERS 5
#define OWNER_ROLE 1
#define HOUSEKEEPER_ROLE 2

// --- Hotel Data Arrays (our simple "database") ---
// Room Details
extern int room_numbers[MAX_ROOMS];
extern int room_occupied[MAX_ROOMS];      // 0 = vacant, 1 = occupied
extern char customer_names[MAX_ROOMS][50];
extern int room_type[MAX_ROOMS];          // 1 = Single, 2 = Double
extern float room_rates[MAX_ROOMS];
extern int room_is_clean[MAX_ROOMS];      // 0 = needs cleaning, 1 = clean

// User Details
extern char usernames[MAX_USERS][20];
extern char passwords[MAX_USERS][20];
extern int user_roles[MAX_USERS];

// Financials
extern float total_earnings;

// --- Function Prototypes ---

// main.c
void show_main_menu();

// database.c
void initialize_database();

// login.c
int login(int expected_role);

// Menus
void owner_menu();
void housekeeper_menu();
void guest_menu();
void staff_menu();

// Features
void check_in();
void check_out();
void view_all_rooms(int role); // Role determines level of detail
void search_customer();
void view_earnings();
void update_cleaning_status();

// Utils
void press_enter_to_continue();
void clear_screen();
int find_room_index(int room_number);

#endif // HOTEL_H
