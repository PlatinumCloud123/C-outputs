#include <stdio.h>

int main() {

    int grades;
    char input;
    
    do {
    printf("Enter your grade here: ");
    scanf("%d", &grades);

    if (grades > 75) {
        printf("%d average, that is passed!\n", grades);
    }
    
    else if (grades < 75) {
        printf("%d average, that is failed!\n", grades); 
    } 

    printf("Try again? (y/n): ");
    scanf(" %c", &input);

} while (input == 'y'); {
    printf("Okay let's stop here as you said no.");
}
}

