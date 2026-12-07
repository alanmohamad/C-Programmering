#include<stdio.h>

int main() {
    
    // TODO initialize array with integer values
    int arr[] = {2, 4, 5, 6, 3};
    
    // TODO use 'sizeof' to get the size of the array 
    int size = sizeof(arr) / sizeof(arr[0]);
    
    // TODO Print size of the array
    printf("Size of array is: %d\n", size);

    printf("Elements of the array are: ");
    // TODO Print the values of the array elements
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    // TODO Calculate the sum of the elements in the array
    int sum = 0;
    for( int i = 0 ; i < size; i++){
         sum = sum + arr[i];
    }
    
    // TODO Print the sum of the array elements
    printf("\nSum of elements is: %d\n", sum);

    return 0;
}