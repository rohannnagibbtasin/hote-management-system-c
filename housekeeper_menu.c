#include "hotel.h"

// The menu for users logged in as a housekeeper.
void housekeeper_menu() {
    int choice = 0;
    while (choice != 3) {
        clear_screen();
        printf("--- Housekeeper Menu ---\n");
        printf("Logged in as: Housekeeper\n");
        printf("--------------------------\n");
        printf("1. View All Room Statuses\n");
        printf("2. Update a Room's Cleaning Status\n");
        printf("3. Logout\n");
        printf("--------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Housekeepers use their role to see full details
                view_all_rooms(HOUSEKEEPER_ROLE);
                press_enter_to_continue();
                break;
            case 2:
                update_cleaning_status();
                press_enter_to_continue();
                break;
            case 3:
                printf("\nLogging out...\n");
                break;
            default:
                printf("\nInvalid choice. Please try again.\n");
                press_enter_to_continue();
                break;
        }
    }
}

