#include <stdio.h>
#include <locale.h>
#include "FunktionListaUppgift7.h"

int main(void){
    setlocale(LC_ALL, "sv_SE.UTF-8");

    int val, bas, hojd, radie;
    int res1;
    double res2, res3;

    do{
        printf("\nRäkna arean för olika former. Välj en!\n");
        printf("    1. Räkna arean för en rektangel.\n");
        printf("    2. Räkna arean för en cirkel.\n");
        printf("    3. Räkna arean för en triangel.\n");
        printf("    0. Avsluta!\n");
        printf("Ditt val: ");
        scanf("%d", &val);

        if(val == 0){
            printf("Programmet avslutas!\n");
        }

        else if(val == 1){
            printf("Ange höjden för din rektangel: ");
            scanf("%d", &hojd);
            printf("Ange basen för din rektangel: ");
            scanf("%d", &bas);

            res1 = rektangelArea(hojd, bas);
            printf("Arean är: %d\n", res1);
        }

        else if(val == 2){
            printf("Ange radien för din cirkel: ");
            scanf("%d", &radie);
            res2 = cirkelArea(radie);
            printf("Arean är: %.2f\n", res2);
        }

        else if(val == 3){
            printf("Ange höjden för din triangel: ");
            scanf("%d", &hojd);
            printf("Ange basen för din triangel: ");
            scanf("%d", &bas);

            res3 = trianglArea(bas, hojd);
            printf("Arean är: %.2f\n", res3);
        }

        else{
            printf("Ogiltigt val! Försök igen.\n");
        }

    }while(val != 0);

    return 0;
}