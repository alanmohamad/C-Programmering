#include<stdio.h>

int main() {

    // Plot the first pattern
    int i = 0;
    int num_rows = 10;
    while( i < num_rows){
        int j = 0;
        while( j <= i ){
            printf("X");
            j++;
        }
        printf("\n");
        i++;
    }

    printf("\n");    // Layout

    // Plot the second pattern
    int r = 0;
    int len_rows = 8;
    while( r < num_rows){
        int c = 0;
        while( c < r ){
            printf(" ");
            c++;
        }
        while( c < len_rows + r ){
            printf("X");
            c++;
        }
        printf("\n");
        r++;
    }

    return 0;

}