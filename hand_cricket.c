#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getUserNumber() {
    int num;
    while (1) {
        printf("Enter a number (1-6): ");
        if (scanf("%d", &num) != 1) {
            while (getchar() != '\n');
            num = 0;
        }
        if (num >= 1 && num <= 6) {
            return num;
        }
        printf("Invalid! Please enter a number between 1 and 6.\n");
    }
}

int playInnings(int userBatting, int target) {
    int score = 0;
    int user, comp;

    while (1) {
        user = getUserNumber();
        comp = rand() % 6 + 1;

        printf("You: %d   Computer: %d\n", user, comp);

        if (user == comp) {
            printf(">>> OUT! <<<\n");
            break;
        }

        if (userBatting == 1) {
            score = score + user;
        } else {
            score = score + comp;
        }
        printf("Score: %d\n\n", score);

        if (target > 0 && score >= target) {
            break;
        }
    }
    return score;
}

int main() {
    int choice, userNum, compNum, sum;
    int userBatFirst;
    int userScore, compScore;

    srand(time(0));

    printf("===================================\n");
    printf("     WELCOME TO HAND CRICKET!\n");
    printf("===================================\n\n");

    printf("TOSS TIME!\n");
    printf("Choose 1 for ODD or 2 for EVEN: ");
    scanf("%d", &choice);

    userNum = getUserNumber();
    compNum = rand() % 6 + 1;
    sum = userNum + compNum;
    printf("You: %d   Computer: %d   Sum: %d\n", userNum, compNum, sum);

    if ((sum % 2 == 1 && choice == 1) || (sum % 2 == 0 && choice == 2)) {
        printf("You won the toss!\n");
        printf("Choose 1 to BAT or 2 to BOWL: ");
        scanf("%d", &choice);
        if (choice == 1) {
            userBatFirst = 1;
        } else {
            userBatFirst = 0;
        }
    } else {
        printf("Computer won the toss!\n");
        userBatFirst = rand() % 2;
        if (userBatFirst == 1) {
            printf("Computer chose to BOWL first.\n");
        } else {
            printf("Computer chose to BAT first.\n");
        }
    }

    if (userBatFirst == 1) {
        printf("\n--- 1st Innings: YOU are batting ---\n");
        userScore = playInnings(1, 0);
        printf("Your total: %d\n", userScore);
        printf("Computer needs %d runs to win.\n", userScore + 1);

        printf("\n--- 2nd Innings: COMPUTER is batting ---\n");
        compScore = playInnings(0, userScore + 1);
    } else {
        printf("\n--- 1st Innings: COMPUTER is batting ---\n");
        compScore = playInnings(0, 0);
        printf("Computer total: %d\n", compScore);
        printf("You need %d runs to win.\n", compScore + 1);

        printf("\n--- 2nd Innings: YOU are batting ---\n");
        userScore = playInnings(1, compScore + 1);
    }

    printf("\n===================================\n");
    printf("Your Score     : %d\n", userScore);
    printf("Computer Score : %d\n", compScore);

    if (userScore > compScore) {
        printf("CONGRATULATIONS! YOU WON!\n");
    } else if (compScore > userScore) {
        printf("COMPUTER WON! Better luck next time.\n");
    } else {
        printf("IT'S A TIE!\n");
    }
    printf("===================================\n");

    return 0;
}
