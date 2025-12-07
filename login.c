#include "hotel.h"

// Handles the login process for staff members.
// Returns 1 if login is successful for the expected role, otherwise returns 0.
int login(int expected_role) {
    char input_user[20];
    char input_pass[20];
    
    char role_name[20];
    if (expected_role == OWNER_ROLE) {
        strcpy(role_name, "Owner");
    } else {
        strcpy(role_name, "Housekeeper");
    }

    printf("\n--- %s Login ---\n", role_name);
    printf("Username: ");
    scanf("%s", input_user);

    printf("Password: ");
    scanf("%s", input_pass);

    // Loop through the user database to find a match for the specific role
    for (int i = 0; i < MAX_USERS; i++) {
        if (user_roles[i] == expected_role &&
            strcmp(usernames[i], input_user) == 0 &&
            strcmp(passwords[i], input_pass) == 0) {
            
            printf("\nLogin successful! Welcome, %s.\n", usernames[i]);
            press_enter_to_continue();
            return 1; // Return 1 to indicate success
        }
    }

    printf("\nError: Invalid username or password for the %s role.\n", role_name);
    press_enter_to_continue();
    return 0; // Return 0 to indicate failed login
}
