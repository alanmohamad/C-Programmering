#include <stdio.h>
#include <locale.h>
#include<math.h>

double sigma(double a[], int antal_n){
    double sum_B = 0;
    double sum_C = 0;

    if(antal_n <= 1) return 0;

    for(int i = 0; i < antal_n; i++){
        sum_B += a[i] * a[i];
        sum_C += a[i];
    }

    double tot_formel = sqrt(
        (sum_B - (1.0 / antal_n) * pow(sum_C, 2))
        / (antal_n - 1)
    );

    return tot_formel;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double a[] = {1, 2, 3, 4, 5};

    printf("%.2f", sigma(a, 5));
    return 0;
}