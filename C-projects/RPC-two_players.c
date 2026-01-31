// Rock-Paper-Scissors Game for Two Players
#include <stdio.h>
#include <ctype.h>
int main()
{
    char player1_name[50];
    char player2_name[50];
    char p1, p2;

    // Get player names

    printf("Enter name of Player 1: ");
    scanf("%49s", player1_name);
    printf("Enter name of Player 2: ");
    scanf("%49s", player2_name);
    
    // Welcome message

    printf("Welcome %s and %s to Rock-Paper-Scissors Game!\n", player1_name, player2_name);
    printf("Choices: R for Rock, P for Paper, S for Scissors\n");

    // Get choices from both players

    printf("%s, enter your choice (R/P/S): ", player1_name);
    scanf(" %c", &p1);
    printf("%s, enter your choice (R/P/S): ", player2_name);
    scanf(" %c", &p2);

    // Convert to uppercase to handle lowercase inputs

    if (islower(p1))
        p1 = toupper(p1);
    if (islower(p2))
        p2 = toupper(p2);

    // Determine the winner

    if (p1 == p2)

        printf("It's a tie\n");

    // Check all winning conditions for Player 1 and Player 2
    else if ((p1 == 'R' && p2 == 'S') || (p1 == 'P' && p2 == 'R') || (p1 == 'S' && p2 == 'P'))

        printf("%s wins!\n", player1_name);

    else if ((p2 == 'R' && p1 == 'S') || (p2 == 'P' && p1 == 'R') || (p2 == 'S' && p1 == 'P'))

        printf("%s wins!\n", player2_name);

    else
        printf("Invalid input(s). Please enter R, P, or S only.\n");

    return 0;
}