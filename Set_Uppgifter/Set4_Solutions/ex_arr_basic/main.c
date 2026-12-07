#include <stdio.h>

// TODO make a function that initializes an integer array with some value 
void init_arr(int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        arr[i] = value;
    }
}

// TODO make a function that prints all elements in an integer array
void print_arr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
	
    // Declare integer array with 6 element 
    int intarray[6];    // TODO make sure your functions work for arbitrary size of the array 
    
    // TODO Get the size of the array
    int size = sizeof(intarray) / sizeof(intarray[0]);
    
    // TODO initialize intarray with ones
    init_arr(intarray, size, 1);
    
    printf("Elements of the array are: ");
    // TODO print the values of intarray
    print_arr(intarray, size);
    
	return 0;
}
