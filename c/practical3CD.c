#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isValidPassword(const char *password) {
    int hasLower = 0;
    int hasUpper = 0;
    int hasDigit = 0;
    int hasSpecial = 0;
    int length = strlen(password);

    if (length < 8 || length > 15) {
        return 0;
    }

    for (int i = 0; i < length; i++) {
        if (islower(password[i])) {
            hasLower = 1;
        } else if (isupper(password[i])) {
            hasUpper = 1;
        } else if (isdigit(password[i])) {
            hasDigit = 1;
        } else if (!isalnum(password[i])) {
            hasSpecial = 1;
        }
    }

    return hasLower && hasUpper && hasDigit && hasSpecial;
}

int main() {
    char username[50];
    char password[50];
    char storedUsername[] = "admin";
    char storedPassword[] = "Admin@123";

    printf("Enter username: ");
    scanf("%s", username);

    printf("Enter password: ");
    scanf("%s", password);

    if (strcmp(username, storedUsername) == 0) {
        if (isValidPassword(password) && strcmp(password, storedPassword) == 0) {
            printf("Login successful!\n");
        } else {
            printf("Invalid password or password does not meet criteria.\n");
        }
    } else {
        printf("Invalid username.\n");
    }

    return 0;
}