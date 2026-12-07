#include <stdio.h>
#include <locale.h>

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

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange två tal för att hitta binomialkoefficienten (n över k): ");
    int n;
    int k;
    scanf("%d %d", &n, &k); 
    double result = nfak(n) / (nfak(k) * nfak(n - k));
    printf("Binomialkoefficienten (%d över %d) är: %.0f\n", n, k, result);
    return 0;
}