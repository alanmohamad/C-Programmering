#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    // 2*x^2 -5x +1 
    //Få in x-värden från -10 till 10 
    double h = -1;
    double formel = 0;
    printf("Formel: 2*x^2 -5*x +1\n");
    for(double i=0; i<=20; i++){
        formel = 2*h*h - 5*h +1;
        printf("x=%.2f --> 2*x^2 -5*x +1  = %.2f\n", h, formel);
        h= h + 0.1;
    }
    return 0;
}