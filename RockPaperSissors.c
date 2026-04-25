#include <stdio.h>
#include <stdlib.h>
#include <time.h> 
int main() {
    // Initialize random seed based on current time
    srand(time(NULL)); 

    int playerChoice;
    int computerChoice;

   
    computerChoice = rand() % 3;

    printf("Welcome to Rock, Paper, Scissors!\n");
    printf("Please enter your choice (0: Rock, 1: Paper, 2: Scissors): ");

    // Validate input
    if (scanf("%d", &playerChoice) != 1 || playerChoice < 0 || playerChoice > 2) {
        printf("Invalid input! Please enter 0, 1, or 2.\n");
        return 1; // Exit with an error code
    }

    // Display choices
    const char *choices[] = {"Rock", "Paper", "Scissors"};
    printf("You chose: %s\n", choices[playerChoice]);
    printf("Computer chose: %s\n", choices[computerChoice]);

    // Determine the winner
    if (playerChoice == computerChoice) {
        printf("It's a tie!\n");
    } else if ((playerChoice == 0 && computerChoice == 2) ||
               (playerChoice == 1 && computerChoice == 0) ||
               (playerChoice == 2 && computerChoice == 1)) {
        printf("Congratulations! You win!\n");
    } else {
        printf("Sorry! The computer wins!\n");
    }

    return 0;
}