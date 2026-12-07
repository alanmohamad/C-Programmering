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
    
    
    // TODO: Make it work once, then surround with loop!
    

    printf("Number of questions = %d. Number of correct = %d \n", n_answers, correct);

    return 0;
}

