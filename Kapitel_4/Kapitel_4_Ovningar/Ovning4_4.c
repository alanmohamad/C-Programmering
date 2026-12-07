
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    double hojd;
    int studsar;

    while (1) {
        printf("Ange höjden i meter (negativ för att avsluta): ");
        scanf("%lf", &hojd);

        if (hojd < 0) {
            break;
        }

        studsar = 0;

        while (hojd * 100 >= 1) {
            hojd = hojd * 0.7;

            if (hojd * 100 >= 1) {
                studsar++;
            }
        }

        printf("Bollen studsar %d gånger.\n\n", studsar);
    }

    printf("Programmet avslutas.\n");

    return 0;
}
