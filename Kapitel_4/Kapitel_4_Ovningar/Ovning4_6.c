#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    // 2*x^2 -5x +1 
    //Få in x-värden från -10 till 10 
    int h = -10;
    int formel = 0;
    printf("Formel: 2*x^2 -5*x +1\n");
    for(int i=0; i<=20; i++){
        formel = 2*h*h - 5*h +1;
        printf("x=%d --> 2*x^2 -5*x +1  = %d\n", h, formel);
        h++;
    }
    return 0;
}