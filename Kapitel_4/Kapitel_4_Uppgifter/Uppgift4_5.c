#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    double Binvanare = 26000;
    int ar;
    int startar = 2015;

    printf("Ange vilket år: ");
    scanf("%d", &ar);

    if (ar < 2015) {
        printf("Ange ett år från 2015 och framåt!\n");
    }
    else {
        while (startar < ar) {
            Binvanare = Binvanare * 1.001;
            Binvanare = Binvanare - 25;
            startar++;
        }

        printf("Antal invånare i början av år %d: %.0f\n", ar, Binvanare);
    }

    return 0;
}