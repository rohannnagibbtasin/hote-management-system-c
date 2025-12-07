#include "hotel.h"

// The main entry point of the Hotel Management System.
int main() {
    initialize_database(); // Set up all the initial data
    int choice = 0;

    while (choice != 3) {
        clear_screen();
        printf("=========================================\n");
        printf(" Welcome to the Hotel Management System\n");
        printf("=========================================\n");
        printf("\nSelect your role:\n");
        printf("1. Guest / Customer\n");
        printf("2. Hotel Staff\n");
        printf("3. Exit\n");
        printf("-----------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                guest_menu();
                break;
            case 2:
                staff_menu();
                break;
            case 3:
                printf("\nThank you for using the system. Goodbye!\n\n");
                break;
            default:
                printf("\nInvalid choice. Please enter 1, 2, or 3.\n");
                press_enter_to_continue();
                break;
        }
    }
    return 0;
}
