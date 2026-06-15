#include <stdio.h>
#include <string.h>
#include <windows.h>

   void clear_screen() {
    // \033[2J clears the entire screen
    // \033[H moves the cursor back to the top-left corner
    printf("\033[2J\033[H");
}

int main() {

    char username[20];
    char password[20];
    char choice;

    const char correctname[] = "Admin";
    const char correctpass[] = "1234";

    do{
        printf("Welcome back! \nPlease input your username: ", username);
        scanf("%19s", &username);

        printf("Please input your password: ", password);
        scanf("%19s", &password);

        if (strcmp(username, correctname) == 0, strcmp(password, correctpass) == 0) {
            printf("Checking Login Credentials...\n");
            Sleep(2000);
            printf("Successfully Logging In!\n");
            Sleep(2000);
            printf("Welcome home %s!\n", correctname);
            Sleep(2000);
            printf("What will you do today?\n");
            return 1;
        }
        else {
            printf("Checking Login Credentials...\n");
            Sleep(3000);

        }
        
        printf("\nIncorrect username and password. Please try again (y/n):  ");
        scanf(" %c", &choice);

        clear_screen();

    } while (choice == 'y'); {
        printf("Program Terminated! \nSuccessfully Closed Window.");
    }
}