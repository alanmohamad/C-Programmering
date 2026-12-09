#include "FunktionListaOvning7.h"
#include <stdio.h> 
double nfak(int n){
    if(n<0){
        printf("Fakultet är inte definierad för negativa tal.\n");
        return -1;
    }
    if(n==0){
        return 1;
    }
    return n * nfak(n-1);
}