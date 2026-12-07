#include <stdio.h>

// TODO implement function 'modify_int'

int main() {
    
    // initialize a variable called 'a' of type int to have the value 6
    int a = 6;
    // Declear an integer pointer called 'ptr'
    int *ptr;
    
    //Print original value of 'a'
    printf("Original value of a: %d\n", a);
    
    // TODO use the pointer 'ptr' to change the value of 'a' to 15
    
    // print new value of 'a'
    printf("New value of a: %d\n", a);
    
    //TODO call 'modify_int' to change the value of 'a' to 23
    
    // print final value of 'a'
    printf("Final value of a: %d\n", a);
    
    return 0;
}
