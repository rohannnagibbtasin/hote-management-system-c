#include "hotel.h"

// Handles the process of checking a customer out of a room.
void check_out() {
    int room_num;
    int index;
    int nights;
    float bill;

    view_all_rooms(OWNER_ROLE);
    printf("\n--- Customer Check-Out ---\n");
    printf("Enter the room number to check-out: ");
    scanf("%d", &room_num);

    index = find_room_index(room_num);

    if (index != -1) {
        if (room_occupied[index] == 0) {
            printf("\nError: Room %d is already vacant.\n", room_num);
        } else {
            printf("Checking out customer: %s\n", customer_names[index]);
            printf("Enter number of nights stayed: ");
            scanf("%d", &nights);

            bill = nights * room_rates[index];
            total_earnings += bill; // Add to hotel earnings

            printf("\n--- Bill ---\n");
            printf("Customer: %s\n", customer_names[index]);
            printf("Room: %d\n", room_num);
            printf("Nights: %d\n", nights);
            printf("Rate: $%.2f/night\n", room_rates[index]);
            printf("Total Bill: $%.2f\n", bill);
            printf("--------------\n");

            // Reset the room
            room_occupied[index] = 0;
            room_is_clean[index] = 0; // Mark as needs cleaning
            strcpy(customer_names[index], "N/A");

            printf("\nRoom %d is now vacant and marked for cleaning.\n", room_num);
        }
    } else {
        printf("\nError: Room %d not found.\n", room_num);
    }
}
