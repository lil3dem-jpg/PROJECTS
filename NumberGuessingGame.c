#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Initialize random seed based on current time
    srand(time(NULL)); 

    int guess;
    int tries = 0;
    int min = 1;
    int max = 100;

    // Generate a random number between min and max
    int number = rand() % (max - min + 1) + min;

    printf("Welcome to the Number Guessing Game!\n");
    printf("I have selected a number between %d and %d. Can you guess it?\n", min, max);

    // Main game loop
    do {
        printf("Enter your guess: ");

        /* Validate input: 
           1. Use %d for integers (not %f).
           2. scanf returns 1 if it successfully reads an integer.
        */
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input! Please enter a whole number.\n");

            // Clear the input buffer to prevent an infinite loop caused by non-numeric characters
            while (getchar() != '\n'); 
            
            continue; // Skip the rest of the loop and ask for input again
        }

        // Increment the number of attempts
        tries++;

        // Check if the guess is too low, too high, or correct
        if (guess < number) {
            printf("Too low! Try again.\n");
        } else if (guess > number) {
            printf("Too high! Try again.\n");
        } else {
            // Success message
            printf("Congratulations! You've guessed the number in %d tries!\n", tries);
        }

    } while (guess != number); // Keep looping until the user guesses correctly

    return 0;
}