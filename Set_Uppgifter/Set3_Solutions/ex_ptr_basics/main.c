#include <stdio.h>

// TODO Look at values and addresses of a variable and a pointer.

int main() {
    
    // Initialize a variable called 'a' of type int to have the value 5
    int a = 5;

    // TODO: Declare an integer pointer called 'ptr' that points to the variable a
    int *ptr = &a;

    // TODO Print the value of a
    printf("Value of a: %d\n", a);

    // TODO Print the value that ptr points to
    printf("Value that ptr points to: %d\n", *ptr);
    
    // TODO Print the address of a
    printf("Address of a: %p\n", &a);

    // TODO Print the value of ptr
    printf("Value of ptr: %p\n", ptr);

    // TODO Print the address of ptr
    printf("Address of ptr: %p\n", &ptr);
    
    return 0;
}
