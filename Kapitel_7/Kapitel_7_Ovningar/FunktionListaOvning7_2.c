#include "FunktionListaOvning7.h"
#include <stdio.h>
double read_int(void){
    int n;
    scanf("%d", &n);
    return n;
}

double read_double(void){
    double n;
    scanf("%lf", &n);
    return n;
}

void new_lines(int n){
    for(int i = 0; i < n; i++){
        printf("\n");
    }
}