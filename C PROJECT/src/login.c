#include <stdio.h>
#include <string.h>

// If you created a bookstore.h file, keep this line:
// #include "bookstore.h"

// Admin credentials
const char admin_username[] = "UPES";
const char admin_password[] = "UPES123";

// Function to clear leftover input after scanf
void clear_input() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Admin login function
int admin_login() {
    char username[50], password[50];

    while (1) {
        printf("Enter admin username: ");
        scanf("%49s", username);

        printf("Enter admin password: ");
        scanf("%49s", password);

        clear_input(); // clear buffer after input

        if (strcmp(username, admin_username) == 0 && strcmp(password, admin_password) == 0) {
            printf("Login Successful ✅\n");
            return 1;
        }

        printf("Incorrect username or password ❌\n");
    }
}

// Main function for testing
int main() {
    printf("=== Admin Login Panel ===\n");
    admin_login();
    return 0;
}