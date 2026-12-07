#include <stdio.h>

int main() {
    float sum = 0.0;
    int count = 0;

    printf("Calculate sum and average of integers (-1 to quit)\n");
    int i;
    while (!0) {
        // -- Input (and bookkeeping) ---------
        printf("> ");
        scanf("%d", &i);
        if (i < 0) {
            break;
        }
        // -- Process -----
        count++;
        sum = sum + i;
    }

    // -- Process---
    float avg = sum / count;

    // -- Output ----
    printf("Sum = %f\nAvg = %f\n", sum, avg );

    return 0;
}
