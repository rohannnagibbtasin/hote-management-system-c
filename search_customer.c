#include "hotel.h"

// Searches for a customer by name and shows their room details.
void search_customer() {
    char name[50];
    bool found = false;

    clear_screen();
    printf("--- Search for a Customer ---\n");
    printf("Enter customer's full name to search: ");
    scanf(" %[^\n]", name);

    printf("\nSearching for '%s'...\n\n", name);

    for (int i = 0; i < MAX_ROOMS; i++) {
        // Use strstr to find a substring, making the search more flexible
        if (room_occupied[i] == 1 && strstr(customer_names[i], name) != NULL) {
            printf("Match Found:\n");
            printf(" -> Customer: %s\n", customer_names[i]);
            printf(" -> Room Number: %d\n\n", room_numbers[i]);
            found = true;
        }
    }

    if (!found) {
        printf("No customer found matching that name.\n");
    }
}
