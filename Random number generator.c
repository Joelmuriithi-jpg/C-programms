//reg no:CT100/G/30656/26
//Name: Joel muriithi
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int secretNumber, guess, attempts = 0;

    srand(time(NULL));

    secretNumber = rand() % 20 + 1;

    printf("Welcome to the Number Guessing Game!\n");
    printf("Guess a number between 1 and 20.\n");

    do {
        printf("Enter your guess: \n");
        scanf("%d", &guess);

        attempts++;

        if (guess > secretNumber) {
            printf("Too high!\n");
        }
        else if (guess < secretNumber) {
            printf("Too low!\n");
        }
        else {
            printf("Congratulations!\n");
        }

    } while (guess != secretNumber);

    printf("\nTotal attempts: %d\n", attempts);

    return 0;
}