#include "hotel.h"

void staff_menu() {
    int choice = 0;
    while (choice != 3) {
        clear_screen();
        printf("--- Staff Menu ---\n");
        printf("Select your role:\n");
        printf("1. Owner\n");
        printf("2. Housekeeper\n");
        printf("3. Back to Main Menu\n");
        printf("--------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Attempt to log in as Owner
                if (login(OWNER_ROLE)) {
                    owner_menu();
                }
                break;
            case 2:
                // Attempt to log in as Housekeeper
                if (login(HOUSEKEEPER_ROLE)) {
                    housekeeper_menu();
                }
                break;
            case 3:
                // Go back
                break;
            default:
                printf("\nInvalid choice. Please try again.\n");
                press_enter_to_continue();
                break;
        }
    }
}
