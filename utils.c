#include "hotel.h"
#include <stdio.h>
#include <stdlib.h> // Required for system()

// A simple cross-platform function to clear the console screen
void clear_screen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

// Pauses the program and waits for the user to press Enter
void press_enter_to_continue() {
    printf("\nPress Enter to continue...");
    // Clear the input buffer before waiting for input
    while (getchar() != '\n'); // Consume any leftover newline characters
    getchar(); // Wait for the user to press Enter
}

// Finds the array index for a given room number.
// Returns -1 if the room number is not found.
int find_room_index(int room_number) {
    for (int i = 0; i < MAX_ROOMS; i++) {
        if (room_numbers[i] == room_number) {
            return i;
        }
    }
    return -1; // Indicates room not found
}
