#include "hotel.h"

// Displays room details. The level of detail depends on the user's role.
// Role 0 = Guest, Role 1 = Owner, Role 2 = Housekeeper
void view_all_rooms(int role) {
    clear_screen();
    printf("--- Room Details ---\n\n");
    printf("Room | Type   | Rate     | Status      | Cleaning Status | Customer\n");
    printf("--------------------------------------------------------------------------\n");

    for (int i = 0; i < MAX_ROOMS; i++) {
        char type_str[10];
        strcpy(type_str, (room_type[i] == 1) ? "Single" : "Double");

        char status_str[15];
        strcpy(status_str, (room_occupied[i] == 0) ? "Vacant" : "Occupied");
        
        char clean_str[15];
        strcpy(clean_str, (room_is_clean[i] == 1) ? "Clean" : "Needs Cleaning");

        // Guests see limited info for occupied rooms
        if (role == 0 && room_occupied[i] == 1) {
            printf("%-4d | %-6s | $%-7.2f | %-11s | %-15s | %s\n",
                room_numbers[i], type_str, room_rates[i], "Occupied", "N/A", "N/A");
        } else { // Staff see all details
            printf("%-4d | %-6s | $%-7.2f | %-11s | %-15s | %s\n",
                room_numbers[i], type_str, room_rates[i], status_str, clean_str, customer_names[i]);
        }
    }
}
