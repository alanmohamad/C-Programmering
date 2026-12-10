#include <stdio.h>
#include <locale.h>

static double billigast = 0;

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int n;
    double pris = 0;
    int raknare = 1;

    printf("Hur många typer av kontantkort? ");
    scanf("%d", &n);

    while(n > 0){
        printf("Pris/min för kort nr %d? ", raknare);
        scanf("%lf", &pris);
        if(raknare == 1 || pris < billigast){
            billigast = pris;
        }
        n--;
        raknare++;
    }
    printf("Billigaste priset är: %.2f kr/min\n", billigast);

    return 0;
}