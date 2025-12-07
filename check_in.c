#include "hotel.h"

// Handles the process of checking a customer into a room.
void check_in() {
    int room_num;
    int index;
    char name[50];

    // Show available rooms first
    view_all_rooms(OWNER_ROLE);
    printf("\n--- Book a Room (Check-In) ---\n");
    printf("Enter the room number to book: ");
    scanf("%d", &room_num);

    index = find_room_index(room_num);

    if (index != -1) {
        // Check if the room is available, vacant, and clean
        if (room_occupied[index] == 1) {
            printf("\nError: Room %d is already occupied by %s.\n", room_num, customer_names[index]);
        } else if (room_is_clean[index] == 0) {
            printf("\nError: Room %d needs to be cleaned before it can be booked.\n", room_num);
        } else {
            printf("Enter customer's full name: ");
            scanf(" %[^\n]", name); // Read full line with spaces

            // Book the room
            room_occupied[index] = 1;
            strcpy(customer_names[index], name);

            printf("\nSuccess! Room %d has been booked for %s.\n", room_num, name);
        }
    } else {
        printf("\nError: Room %d not found.\n", room_num);
    }
}
