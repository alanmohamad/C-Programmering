#include <stdio.h>

// Function declarations
// REMEMBER: arr[] is same as *arr

// helper method to print the array
void print_arr(const int *arr, int size);

// Sort elements in array using the selection sort algorithm
void selection_sort(int *arr, int size);

// Count unique elements in array
int count_unique(const int *arr, int size);

int main() {
    
    // Initialize unsorted array
    int arr[] = {14, 3, 1, 9, 12, 5, 1, 15, 11, 10, 1, 4, 7, 9, 14, 8, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    printf("Unsorted array: ");
    print_arr(arr, size);
    
    // TODO sort the array by calling 'selection_sort'
    selection_sort(arr, size);
    
    printf("Sorted array:   ");
    print_arr(arr, size);
    
    int nunique;
    // TODO count how many unique numbers there are in the array by calling 'count_uniques'
    nunique = count_unique(arr, size);
    
    printf("There are %d unique numbers\n", nunique);
    
    return 0;
}

// TODO implement functions here

void selection_sort(int *arr, int size) {
    int k;
    int temp;
    for(int i = 0; i <= size-1; i++){
        k = i;
        for(int j=i+1; j<= size-1; j++){
            if(arr[j] < arr[k]){
                k = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[k];
        arr[k] = temp;
    }
}

/*
 * Example of count_unique pseudocode:
 * 
 *      count = 1
 *      for i=0 to i=size-2 do:
 *          if array(i) not equal to array(i+1) do:
 *              count = count + 1
 *      return count
 * 
 */

int count_unique(const int *arr, int size) {
    int count = 1;
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] != arr[i + 1]) {
            count++;
        }
    }
    return count;
}

// ----------- Helper method -----------------

void print_arr(const int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        printf("%d, ", arr[i]);
    }
    printf("%d\n", arr[size - 1]);
}