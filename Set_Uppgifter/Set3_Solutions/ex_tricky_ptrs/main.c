#include<stdio.h>

int main() {

    int i = 1;
    int j = 2;
    int *k;       // i.e. &unknown
    int *l;       // &unknown

    // a)
    // printf("%d", *i);           // i not pointer

    // b)
    // printf("%d\n", sizeof(&i) == sizeof(i));  // false. Size of address of i vs. size of int.

    // c)
    //&i = 0xFFFFFF;          // &i not a variable (an address), impossible to change address in C.

    // d)
    //*&i = 567;
    //printf("%d\n", i);          // Ok

    // e)
    //k = i;                    // k is pointer, i is integer. Should be &i
    //printf("%d", *k);

    // f)
    //*k = i;               // k = &unknown (uninitialized): k can be pointing to somewhere in memory that does not exist... 
    //printf("%d", *k);     // May work or not...

    // g)
    // *l = &k;            // Incompatible pointers: &k is a pointer to the address of k (which itself is a pointer)
    //printf("%p", l);

    return 0;
}