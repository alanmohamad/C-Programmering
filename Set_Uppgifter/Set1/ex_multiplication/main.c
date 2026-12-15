#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int table = 0;
    int answer;
    int n_answers = 0;
    int correct = 0;
    int quest = 0;

    printf("Practise multiplication!\n");
    printf("Select table (2-9) to train (-1 to quit): ");
    scanf("%d", &table);

    srand((unsigned int) time(NULL));

    if (table == -1) {
        return 0;
    }
    if (table < 2 || table > 9) {
        printf("Invalid table.\n");
        return 1;
    }

    while (1)
    {
        int n = rand() % 8 + 2;
        answer = table * n;
        printf("%d * %d = ", n, table);
        scanf("%d", &n_answers);

        if (n_answers == -1) {
            break;
        }

        if (n_answers == answer) {
            printf("Correct!\n");
            correct++;
        }
        else {
            printf("Sorry, answer was %d!\n", answer);
        }

        quest++;
    }

    printf("Number of questions = %d. Number of correct = %d\n",
           quest, correct);

    return 0;
}