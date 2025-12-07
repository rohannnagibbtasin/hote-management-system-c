#include "hotel.h"

// The menu for the user logged in as the hotel owner.
void owner_menu() {
    int choice = 0;
    while (choice != 6) {
        clear_screen();
        printf("--- Hotel Owner Menu ---\n");
        printf("Logged in as: Owner\n");
        printf("-------------------------\n");
        printf("1. View All Rooms\n");
        printf("2. Book a Room (Check-In)\n");
        printf("3. Customer Check-Out\n");
        printf("4. Search for a Customer\n");
        printf("5. View Total Earnings\n");
        printf("6. Logout\n");
        printf("-------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: view_all_rooms(OWNER_ROLE); press_enter_to_continue(); break;
            case 2: check_in(); press_enter_to_continue(); break;
            case 3: check_out(); press_enter_to_continue(); break;
            case 4: search_customer(); press_enter_to_continue(); break;
            case 5: view_earnings(); press_enter_to_continue(); break;
            case 6: printf("\nLogging out...\n"); break;
            default: printf("\nInvalid choice. Please try again.\n"); press_enter_to_continue(); break;
        }
    }
}

