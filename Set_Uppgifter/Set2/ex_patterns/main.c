/*
 *    Loop puzzlers, exercising nested while loops
 *
 *    Will print "patterns"
 *
 *   See:
 *   - puzzlers.c
 *
 */
#include<stdio.h>


int main() {

    // Plot the first pattern
    // TODO
    int a =1;
    
    while(a<=7){
        int b=0;
        while (b<a )
        {
           printf("X");
           b++;
        }
        printf("\n");
        a++;
    }
    
    printf("...\n");
    printf("\n");
    


    // Plot the second pattern
    // TODO
    int i = 0;

    while (i < 7) {
        int j = 0;

        while (j < i) {
            printf(" ");
            j++;
        }
        printf("XXXXXXXXXX\n");
        i++;
    }

    return 0;
}