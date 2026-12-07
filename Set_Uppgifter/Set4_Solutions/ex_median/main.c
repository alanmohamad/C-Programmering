#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <memory.h>

#define SIZE(arr) (sizeof(arr)/sizeof(arr[0]))

// Test macros
#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")

bool is_sorted(const int *arr, int size);

void bubble_sort(int *arr, int size);

void insertion_sort(int *arr, int size);

double median(const int *arr, int size);

void print_arr(const int *arr, int size);


int main() {
    
    int arr[] = {4, 5, 7, 6, 2, 8, 9, 4, 5, 3, 4, 1, 2, 3, 9, 8};
    CHECK_IF_EQUAL(is_sorted(arr, SIZE(arr)), false);

    bubble_sort(arr, SIZE(arr));
    print_arr(arr, SIZE(arr));
    CHECK_IF_EQUAL(is_sorted(arr, SIZE(arr)), true);

    int arr2[] = {1, 3, 6, 5, 7, 2, 9, 7, 8, 4, 4, 5, 3, 6, 6};
    CHECK_IF_EQUAL(is_sorted(arr2, SIZE(arr2)), false);
    insertion_sort(arr2, SIZE(arr2));
    CHECK_IF_EQUAL(is_sorted(arr2, SIZE(arr2)), true);
    print_arr(arr2, SIZE(arr2));
    

    // Both arrays sorted!
    printf("Size of arr is %llu median is %f\n", SIZE(arr), median(arr, SIZE(arr)));
    printf("Size of arr2 is %llu median is %f\n", SIZE(arr2), median(arr2, SIZE(arr2)));

    return 0;
}

bool is_sorted(const int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }
    return true;
}

void bubble_sort(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void insertion_sort(int *arr, int size) {
    for (int i = 1; i < size; i++) {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j]) {
            int tmp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = tmp;
            j--;
        }
    }
}

// Assumes sorted array
double median(const int *arr, int size) {
    if (size == 1) {
        return arr[0];
    }
    int mid = size / 2;
    if (size % 2 == 0) {
        return (double) (arr[mid - 1] + arr[mid]) / 2;
    } else {
        return arr[mid];
    }
}

// ----------- Helper method -----------------

void print_arr(const int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        printf("%d, ", arr[i]);
    }
    printf("%d\n", arr[size - 1]);
}
