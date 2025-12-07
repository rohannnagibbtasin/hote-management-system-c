#include "hotel.h"

// Displays the total earnings accumulated from all check-outs.
void view_earnings() {
    clear_screen();
    printf("--- Hotel Earnings ---\n");
    printf("\nTotal accumulated earnings from all completed stays.\n");
    printf("\nTOTAL EARNINGS: $%.2f\n", total_earnings);
    printf("\n----------------------\n");
}

