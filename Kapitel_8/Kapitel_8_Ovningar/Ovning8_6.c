#include <stdio.h>
#include <locale.h>
#define N 100

double medel(double *a, int n){
    double summa = 0;

    for(int i = 0; i < n; i++){
        summa += a[i];
    }

    return summa / n;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double pris[N];
    int n = 0;

    // Läs in priser
    while(n < N){
        printf("Pris/min för kort nr %d? ", n+1);

        if(scanf("%lf", &pris[n]) != 1)
            break;

        n++;
    }

    // Kontrollera att minst ett pris lästs in
    if(n == 0){
        printf("Inga priser angivna.");
        return 0;
    }

    // Beräkna det lägsta priset
    int billigast = 0;

    for(int i = 1; i < n; i++){
        if(pris[i] < pris[billigast])
            billigast = i;
    }

    printf("\nKort nr %d är billigast.\n", billigast+1);
    printf("Kostnad: %.2f kr/minut\n", pris[billigast]);

    // Beräkna medelvärdet
    printf("Medelpris: %.2f kr/minut\n", medel(pris, n));

    return 0;
}