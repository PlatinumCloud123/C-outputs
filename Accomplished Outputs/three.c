#include <stdio.h>

int main() {
    int age;
    char vote;

    do {

        printf("Voting has started, but first... \nTell us your age before you vote: ");
        scanf("%d", &age);

        if (age > 18) {
            printf("%d years old. Absolutely, you're in minimum age to vote, you can vote now.\n", age);
        }
        else if (age < 18) {
            printf("%d years old. You're still young and can't vote yet.\n", age);
        }
        else if (age = 18) {
            printf("%d years old. You can vote now.\n", age);
        }

        printf("Would you like to try again and check if your friend('s) qualifies? (y/n): ");
        scanf(" %c", &vote);

    } while (vote == 'y'); {
        printf("Alright, thats all for today.");
    }
}