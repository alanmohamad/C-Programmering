#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <memory.h>

#define SIZE(arr) (sizeof(arr)/sizeof(arr[0]))

// Test macros
#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")
#define CHECK_IF_ARR_EQUAL(a1, a2) printf( memcmp(a1, a2, sizeof(a1)) == 0 ? "ok\n" : "not ok\n")

// Return new dynamically allocated array without duplicates
int *remove_dupl(const int *arr, int size);


int main() {

    int arr[] = {1, 1, 2, 2, 2, 2, 3};

    int *result = remove_dupl(arr, SIZE(arr));
    int expected[] = {1, 2, 3};
    CHECK_IF_ARR_EQUAL(expected, result);   // NOTE: Must have array first
    CHECK_IF_EQUAL(arr == result, false);   // Two different arrays (addresses)

    free(result);   // Not really needed here but in general.

    int arr2[] = {3, 3, 3, 5, 5, 5, 5, 5, 7, 7};
    int *result2 = remove_dupl(arr2, SIZE(arr2));
    int expected2[] = {3, 5, 7};
    CHECK_IF_ARR_EQUAL(expected2, result2);

    free(result2);  // Not really needed here but in general.

    return 0;
}


int *remove_dupl(const int *arr, int size) {
    int j = 1;
    int tmp[size];
    tmp[0] = arr[0];
    for (int i = 1; i < size - 1; i++) {
        if (arr[i + 1] != arr[i]) {
            tmp[j] = arr[i + 1];
            j++;
        }
    }
    // Create correct sized array
    int *dest = malloc(j * sizeof(int));
    // Copy from tmp
    for (int i = 0; i < j; i++) {
        dest[i] = tmp[i];
    }
    return dest;
}