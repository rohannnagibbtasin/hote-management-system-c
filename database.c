#include "hotel.h"

// --- Global Data Definitions ---

// Room Details
int room_numbers[MAX_ROOMS];
int room_occupied[MAX_ROOMS];
char customer_names[MAX_ROOMS][50];
int room_type[MAX_ROOMS];
float room_rates[MAX_ROOMS];
int room_is_clean[MAX_ROOMS];

// User Details
char usernames[MAX_USERS][20];
char passwords[MAX_USERS][20];
int user_roles[MAX_USERS];

// Financials
float total_earnings = 0.0;

// Initializes the database with default values
void initialize_database() {
    // Initialize Rooms
    for (int i = 0; i < MAX_ROOMS; i++) {
        room_numbers[i] = 101 + i;
        room_occupied[i] = 0; // All rooms are initially vacant
        strcpy(customer_names[i], "N/A");
        room_is_clean[i] = 1; // All rooms are initially clean

        if (i < 5) { // First 5 rooms are Single
            room_type[i] = 1;
            room_rates[i] = 100.0f;
        } else { // Next 5 rooms are Double
            room_type[i] = 2;
            room_rates[i] = 180.0f;
        }
    }

    // Initialize Users
    // Owner
    strcpy(usernames[0], "owner");
    strcpy(passwords[0], "pass123");
    user_roles[0] = OWNER_ROLE;

    // Housekeeper
    strcpy(usernames[1], "housekeeper");
    strcpy(passwords[1], "cleaner");
    user_roles[1] = HOUSEKEEPER_ROLE;

    // Initialize other users as empty
    for (int i = 2; i < MAX_USERS; i++) {
        strcpy(usernames[i], "");
        user_roles[i] = 0;
    }
}
