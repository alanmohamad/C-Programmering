#include <stdio.h>
#include <locale.h>
#include <stdbool.h>

void arPrimtal(int a[], int antal){
    int hittade = 0;
    int tal = 2;

    while(hittade < antal){
        bool prim = true;

        for(int i = 0; i < hittade; i++){
            if(tal % a[i] == 0){
                prim = false;
                break;
            }
        }

        if(prim == true){
            a[hittade] = tal;
            hittade++;
        }
        tal++;
    }
}

int main(void){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int a[50];
    arPrimtal(a, 50);

    for(int i = 0; i < 50; i++){
        printf("Primtal %d är: %d \n",i, a[i]);
    }
    return 0;
}