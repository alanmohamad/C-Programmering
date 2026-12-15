#include <stdio.h>
#include <locale.h>

double kol_sum(double f[][5], int antal_rader, int k){
    double sum = 0;

    for(int i = 0; i < antal_rader; i++){
        sum = sum + f[i][k];
    }

    return sum;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double a[4][5];

    a[0][2] = 1.0;
    a[1][2] = 0.1;
    a[2][2] = 0.01;
    a[3][2] = 0.001;

    double sum = kol_sum(a, 4, 2);
    printf("Summan = %.3f\n", sum);
    return 0;
}