
#include <stdio.h>
#include <locale.h>


int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    int kon;
    int personnummer;
    int sista;

    printf("Är du kille (1) eller tjej (2)? ");
    scanf("%d", &kon);

    printf("Ange de fyra sista siffrorna i ditt personnummer: ");
    scanf("%d", &personnummer);

    sista = (personnummer / 10) % 10;

    if (kon == 1) {
        printf("Du är kille.\n");

        if (sista % 2 == 1) {
            printf("Personnumret stämmer.\n");
        } else {
            printf("Personnumret stämmer inte.\n");
        }

    } else if (kon == 2) {
        printf("Du är tjej.\n");

        if (sista % 2 == 0) {
            printf("Personnumret stämmer.\n");
        } else {
            printf("Personnumret stämmer inte.\n");
        }

    } else {
        printf("Fel val.\n");
    }

    return 0;
}
