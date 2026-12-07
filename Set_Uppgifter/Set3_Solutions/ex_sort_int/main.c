#include <stdio.h>

// TODO implement function to swap two integers using pointers
void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

// TODO implement function to sort two integers 
void sort_int(int *num1, int *num2) {
    if (*num2 < *num1) {
        swap(num1, num2);
    }
}

int main() {
    
    int num1;
    int num2;
    
    printf("Enter two integers:\n");
    printf("first integer > ");
    scanf("%d", &num1);
    printf("second integer > ");
    scanf("%d", &num2);
    
    // TODO call sort_int to sort the values of num1 and num2
    sort_int(&num1, &num2);
    
    printf("num1 = %d, num2 = %d\n", num1, num2);
    
	return 0;
}
