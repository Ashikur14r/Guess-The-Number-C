/*
=========================================
        GUESS THE NUMBER GAME
=========================================

Author      : Ashikur Rahman
Language    : C
Compiler    : GCC
Description : A console-based number guessing game.

=========================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int random, guess;
    int no_of_guess = 0;

    // Initialize random number generator
    srand(time(NULL));

    // Generate a random number between 1 and 100
    random = rand() % 100 + 1;

    // Welcome Screen
    printf("=========================================\n");
    printf("        GUESS THE NUMBER GAME\n");
    printf("=========================================\n");
    printf("I have selected a number between 1 and 100.\n");
    printf("Can you guess it?\n");
    printf("=========================================\n\n");

    do
    {
        printf("-----------------------------------------\n");
        printf("Attempt #%d\n", no_of_guess + 1);
        printf("-----------------------------------------\n");

        printf("Enter your guess (1-100): ");
        scanf("%d", &guess);

        // Validate input range
        if (guess < 1 || guess > 100)
        {
            printf("\nInvalid input! Please enter a number between 1 and 100.\n\n");
            continue;
        }

        no_of_guess++;

        if (guess > random)
        {
            printf("\nToo High! Try a smaller number.\n\n");
        }
        else if (guess < random)
        {
            printf("\nToo Low! Try a larger number.\n\n");
        }
        else
        {
            printf("\n=========================================\n");
            printf("         CONGRATULATIONS!\n");
            printf("=========================================\n");
            printf("You guessed the correct number!\n");
            printf("Correct Number : %d\n", random);
            printf("Total Attempts : %d\n", no_of_guess);

            if (no_of_guess <= 5)
            {
                printf("Performance    : Excellent!\n");
            }
            else if (no_of_guess <= 10)
            {
                printf("Performance    : Good Job!\n");
            }
            else
            {
                printf("Performance    : Keep Practicing!\n");
            }

            printf("=========================================\n");
        }

    } while (guess != random);

    // Closing Message
    printf("\n=========================================\n");
    printf("        THANK YOU FOR PLAYING!\n");
    printf("=========================================\n");
    printf("Made with C Programming\n");
    printf("Developed by : Ashikur Rahman\n");
    printf("=========================================\n");

    return 0;
}