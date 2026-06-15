#include <stdio.h>
#include <string.h> // For string compare
#include <windows.h> // For Delay

void clear_screen() {
    // \033[2J clears the entire screen
    // \033[H moves the cursor back to the top-left corner
    printf("\033[2J\033[H");
}

int main() {

    char password[10];
    char permitted;
    const char checked[] = "9999";


    do {

        printf("SECRET VAULT...\nThose who know, are the the only who can access...\nType here the password: ");
        scanf("%9s", &password);

        if (strcmp(password, checked) == 0) {
            printf("Inputted Password: %s", password);
            Sleep(2000);
            printf("\nACCESS GRANTED!");
            Sleep(3000);
            printf("\nSuccessfully Logging In.");
            Sleep(3000);
            printf("\nWELCOME!");
            return 1;
        } 

        else {
            printf("Inputted Password: %s", password);
            Sleep(2000);
            printf("\nChecking...");
            Sleep(2000);
            printf("\nAccess Denied!");
            Sleep(2000);
            printf("\nReason: Incorrect Password!");
        }

        printf("\nWould you like to try your luck and try guessing the correct password? (y/n): ");
        scanf(" %c", &permitted);
        
        clear_screen();
        
    } while (permitted == 'y'); {
        printf("\nSomething is crashin on... \nProgram Terminated.");
    }
    return 0;

}