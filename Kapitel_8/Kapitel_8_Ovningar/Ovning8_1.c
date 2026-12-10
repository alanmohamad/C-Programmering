#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double falt1[4];
    int falt2[7] = {5, 10, 20, 50, 100, 200, 500};
    int antal2 = sizeof falt2 /sizeof falt2[0];
    double antal1 = sizeof falt1 /sizeof falt1[0];

    printf("Antal element i fält 1: ");
    for(int i=0; i<antal1; i++){
        printf("%.1f ", falt1[i]);
    }
    printf("\nAntal element i fält 2: ");
    for(int i=0; i<antal2; i++){
        printf("%d ", falt2[i]);
    }
    return 0;
}