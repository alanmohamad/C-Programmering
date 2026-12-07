#include<stdio.h>

#define ROWS 2   // Possibly try other value
#define COLS 3

int main() {
    int matrix[ROWS][COLS];
    int transpose[COLS][ROWS];

    // --- In -------------
    printf("Program to transpose matrix\n");
    printf("Input a %d x %d matrix\n", ROWS, COLS);
    // Read input to the matrix 
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            printf("Input %d %d > ", r, c);
            scanf("%d", &matrix[r][c]);
        }
    }

    // ---- Process ----------
    // TODO transpose the matrix


    // ------ Out ------------------

    printf("Matrix is\n");
    // TODO print the matrix


    printf("Transpose is\n");
    // TODO print the transpose


    return 0;
}

