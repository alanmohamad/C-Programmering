#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int table = 0;
    int answer;
    int n_answers = 0;
    int correct = 0;
    int quest;

    printf("Practise multiplication!\n");
    printf("Select table (2-9) to train (-1 to quit): ");
    scanf("%d", &table);

    srand((unsigned int) time(NULL));  // Init random generator
    
    while (!0) {
        quest = (rand() % 9) + 1;

        printf("%d * %d = ", quest, table);
        scanf("%d", &answer);
        if (answer < 0) {
            break;
        }
        n_answers++;
        if (answer == quest * table) {
            printf("Correct!\n");
            correct++;
        } else {
            printf("Sorry, answer was %d!\n", quest * table);
        }
    }
    
    printf("Number of questions = %d. Number of correct = %d \n", n_answers, correct);

    return 0;
}

