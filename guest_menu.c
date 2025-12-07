#include "hotel.h"

// The menu for guests (customers) who are not logged in.
void guest_menu() {
    int choice = 0;
    while (choice != 2) {
        clear_screen();
        printf("--- Guest & Customer Menu ---\n");
        printf("1. View Available Rooms\n");
        printf("2. Return to Main Menu\n");
        printf("-----------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Guests use role '0' to see public room details
                view_all_rooms(0);
                press_enter_to_continue();
                break;
            case 2:
                printf("\nReturning to the main menu...\n");
                break;
            default:
                printf("\nInvalid choice. Please try again.\n");
                press_enter_to_continue();
                break;
        }
    }
}

