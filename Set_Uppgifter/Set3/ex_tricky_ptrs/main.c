/*
 *  Uncomment a)-g) one at a time and explain
 *
 *  - If compile error: What's the problem (comment out again)?
 *  - If no compile error. Run it. Any problems? If so what happens? Why?
 *    NOTE: if exit code is not 0 there's a problem (11 is segmentation fault i.e. crash)
 *  - If no problem what will be printed? Why?
 */

#include<stdio.h>

int main() {

    int i = 1;
    int j = 2;
    int *k;       
    int *l;       

    // a)
    // printf("%d", *i);          

    // b)
    // printf("%d\n", sizeof(&i) == sizeof(i));  

    // c)
    // &i = 0xFFFFFF;          

    // d)
    // *&i = 567;
    // printf("%d\n", i);          

    // e)
    // k = i;                    
    // printf("%d", *k);

    // f)
    // *k = i;                
    // printf("%d", *k);     

    // g)
    // *l = &k;           
    // printf("%p", l);

    return 0;
}
