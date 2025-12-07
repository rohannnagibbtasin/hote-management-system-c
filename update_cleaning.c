#include "hotel.h"

// Allows a housekeeper to update the cleaning status of a room.
void update_cleaning_status() {
    int room_num;
    int index;
    int new_status;

    // First, show the current status of all rooms
    view_all_rooms(HOUSEKEEPER_ROLE);
    
    printf("\nEnter the room number to update its cleaning status: ");
    scanf("%d", &room_num);

    index = find_room_index(room_num);

    if (index != -1) {
        printf("\nCurrent status: %s\n", room_is_clean[index] ? "Clean" : "Needs Cleaning");
        printf("Set new status (1 for Clean, 0 for Needs Cleaning): ");
        scanf("%d", &new_status);

        if (new_status == 0 || new_status == 1) {
            room_is_clean[index] = new_status;
            printf("\nStatus for room %d updated successfully!\n", room_num);
        } else {
            printf("\nInvalid status. Please enter 0 or 1.\n");
        }
    } else {
        printf("\nError: Room %d not found.\n", room_num);
    }
}

