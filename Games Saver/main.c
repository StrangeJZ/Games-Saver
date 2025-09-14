#include <stdio.h>

#define MAX_GAMES 100   // max games we can save

int main() {
    int scores[MAX_GAMES][2];  // each row = [myScore, oppScore]
    int count = 0;             // how many games we entered
    char choice;

    // loop until user quits
    do {
        // print the menu
        printf("\n--- MAIN MENU ---\n");
        printf("A) Enter game results\n");
        printf("B) Current Record\n");
        printf("C) Show only games I WON\n");
        printf("D) Show all games sorted by opponent score\n");
        printf("E) Quit\n");
        printf("Enter choice: ");
        scanf(" %c", &choice);   // the space eats the newline

        if (choice == 'A' || choice == 'a') {
            // add a game
            if (count < MAX_GAMES) {
                int my, opp;
                printf("Enter your score: ");
                scanf("%d", &my);
                printf("Enter opponent score: ");
                scanf("%d", &opp);

                scores[count][0] = my;
                scores[count][1] = opp;
                count++;
                printf("Game saved!\n");
            } else {
                printf("Sorry, no more space for games.\n");
            }
        }
        else if (choice == 'B' || choice == 'b') {
            // show record
            int wins = 0, losses = 0, ties = 0;
            for (int i = 0; i < count; i++) {
                if (scores[i][0] > scores[i][1]) {
                    wins++;
                } else if (scores[i][0] < scores[i][1]) {
                    losses++;
                } else {
                    ties++;
                }
            }
            printf("Record: %d Wins, %d Losses, %d Ties\n", wins, losses, ties);
        }
        else if (choice == 'C' || choice == 'c') {
            // show games I won
            printf("Games you WON:\n");
            for (int i = 0; i < count; i++) {
                if (scores[i][0] > scores[i][1]) {
                    printf("Game %d -> You %d : Opponent %d\n", i+1, scores[i][0], scores[i][1]);
                }
            }
        }
        else if (choice == 'D' || choice == 'd') {
            // bubble sort by opponent score
            for (int pass = 0; pass < count-1; pass++) {
                for (int i = 0; i < count-1-pass; i++) {
                    if (scores[i][1] > scores[i+1][1]) {
                        // swap
                        int tempMy = scores[i][0];
                        int tempOpp = scores[i][1];
                        scores[i][0] = scores[i+1][0];
                        scores[i][1] = scores[i+1][1];
                        scores[i+1][0] = tempMy;
                        scores[i+1][1] = tempOpp;
                    }
                }
            }
            printf("All games sorted by opponent score:\n");
            for (int i = 0; i < count; i++) {
                printf("Game %d -> You %d : Opponent %d\n", i+1, scores[i][0], scores[i][1]);
            }
        }
        else if (choice == 'E' || choice == 'e') {
            printf("Quitting program...\n");
        }
        else {
            printf("That is not a valid option. Try again.\n");
        }

    } while (choice != 'E' && choice != 'e');

    return 0;
}
