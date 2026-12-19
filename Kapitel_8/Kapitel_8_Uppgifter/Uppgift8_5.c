#include <stdio.h>
#include <locale.h>

double sum(double a[], int n){
    double sum = 0;

    for(int i = 0; i < n; i++){
        sum += a[i];
    }
    return sum;
}

double kvad_sum(double b[], int m){
    double summ = 0;

    for(int i = 0; i < m; i++){
        summ += b[i] * b[i];
    }
    return summ;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double a[] = {2.5, 1.5, 3.0};

    printf("%.1f\n", sum(a, 3));
    printf("%.1f\n", kvad_sum(a, 3));
    return 0;
}