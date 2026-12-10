#include <stdio.h>
#include <locale.h>
#include "FunktionListaUppgift7.h"

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
     int val, tim, min;
    double temp;

    do {
        printf("\n1. Rapportera temperatur\n");
        printf("2. Visa senaste observation\n");
        printf("0. Avsluta\n");
        printf("Val: ");
        scanf("%d", &val);

        if (val == 1) {
            printf("Timme: ");
            scanf("%d", &tim);
            printf("Minut: ");
            scanf("%d", &min);
            printf("Temperatur: ");
            scanf("%lf", &temp);

            if (observation(tim, min, temp))
                printf("Observationen sparades.\n");
            else
                printf("Ogiltiga varden, inget sparades.\n");
        }
        else if (val == 2) {
            printf("Senaste temperatur: %.1f vid %02d:%02d\n",
                   aktuell_temp(), obs_tim(), obs_min());
        }
    } while (val != 0);

    return 0;
}