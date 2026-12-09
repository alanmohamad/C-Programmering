#include <stdio.h>
#include <locale.h>
#include "FunktionListaOvning7.h"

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