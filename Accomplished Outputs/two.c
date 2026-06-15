#include <stdio.h>

int main() {
    int num;
    char choice;

    do {
        printf("Enter a number from 1 - infinity: ");
        scanf("%d", &num);

        if (num % 2 == 0) {
            printf("%d, that number is even!\n", num);
        } 

        else if (num % 2 != 0) {
            printf("%d, that number is odd!\n", num);
        }

        printf("Would like to try again? (y/n): ");
        scanf(" %c", &choice);
    
    } while (choice == 'y'); {
        printf("Okay let's end it here!");
    }
    
}