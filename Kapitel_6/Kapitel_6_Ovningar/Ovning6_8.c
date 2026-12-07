#include <stdio.h>
#include <locale.h>

double nfak(int n);

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett heltal för att beräkna fakulteten: ");
    int n;
    scanf("%d", &n);
    double result = nfak(n);
    if(result != -1){
        printf("Fakulteten av %d är: %.0f\n", n, result);
    }   
    
    return 0;
}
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
