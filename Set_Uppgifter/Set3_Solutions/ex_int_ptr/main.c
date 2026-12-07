#include <stdio.h>

void modify_int(int *ptr, int value) {
    *ptr = value;
}

int main() {
    
    // initialize a variable called 'a' of type int to have the value 6
	int a = 6;
    // Declear an integer pointer called 'ptr'
    int *ptr;
    
    //Print original value of 'a'
    printf("Original value of a: %d\n", a);
    
    // TODO use the pointer 'ptr' to change the value of 'a' to 15
    // Assign the address of 'number' to the pointer
    ptr = &a;
    
    // Use the pointer to modify the value of 'a' to be 15
    *ptr = 15;
    
    // print new value of 'a'
    printf("New value of a: %d\n", a);
    
    //TODO call 'modify_int' to change the value of 'a' to 23
    modify_int(ptr, 23);
    // OR
    //modify_int(&a, 23);
    
    // print final value of 'a'
    printf("Final value of a: %d\n", a);
    
	return 0;
}
