#include <stdio.h>

#define NROWS 2   
#define NCOLS 3

// TODO make a function that initializes an integer 2D array with some value 
void init_2Darr(int nrows, int ncols, int arr2d[][ncols], int value) {
    for (int r = 0; r < nrows; r++) {
        for (int c = 0; c < ncols; c++) {
            arr2d[r][c] = value;
        }
    }
}

// TODO make a function that prints all elements in an integer 2D array
void print_2Darr(int nrows, int ncols, int arr2d[][ncols]) {
    for (int r = 0; r < nrows; r++) {
        for (int c = 0; c < ncols; c++) {
            printf("%d ", arr2d[r][c]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
	
    // Declare integer 2D array with 2 rows and 3 columns 
    int int2Darray[NROWS][NCOLS];    // TODO make sure your functions work for arbitrary size of the array 
    
    // TODO initialize int2Darray with ones
    init_2Darr(NROWS, NCOLS, int2Darray, 1);
    
    printf("Elements of 2D array with %d rows and %d columns are:\n", NROWS, NCOLS);
    // TODO print the values of intarray
    print_2Darr(NROWS, NCOLS, int2Darray);
    
	return 0;
}