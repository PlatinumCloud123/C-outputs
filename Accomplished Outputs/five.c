#include <stdio.h>
#include <windows.h>

int main() {

    int guess;
    char inc;

    do {
        printf("Can you guess my number: ");
        scanf("%d", &guess);

        if (guess == 5) {
            printf("The number was %d, nice guess!\n", guess);
            Sleep(2000);
            printf("Game Ended!");
            return 1;
        }
        else {
            printf("Try again!\n");
        }
        printf("Would you like to still continue? (y/n): ");
        scanf(" %c", &inc);
    } while (inc == 'y'); {
        printf("Okay see you next time");
    }
    return 0;
}