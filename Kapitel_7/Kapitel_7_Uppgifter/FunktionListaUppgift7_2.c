#include "FunktionListaUppgift7.h"
#include<stdio.h>

static int tal1 = 0;
static int tal2 = 1;

int fibo(int nr1, int nr2){
    if(nr1 < 0 || nr2 < 0) return 0;

    return nr1 + nr2;
}

int fiboFor(void){
    tal1 = 0;
    tal2 = 1;

    for(int i = 2; i < 21; i++){
        int summa = fibo(tal1, tal2);
        tal1 = tal2;
        tal2 = summa;
        printf("%d ", tal2);
    }

    return tal2;
}