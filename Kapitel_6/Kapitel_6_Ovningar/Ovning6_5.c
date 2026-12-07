
#include <stdio.h>
#include <locale.h>

_Bool ar_kvinna(long long int nr){
    nr = nr /10;
    return nr % 2 == 0;
}

_Bool ar_man(long long int nr){
    nr = nr /10;
    return nr % 2 == 1;
}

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
        if (ar_man(personnummer)) {
            printf("Du är en man.\n");
        } else {
            printf("Du är inte en man.\n");
        }
    } else if (kon == 2) {
        if (ar_kvinna(personnummer)) {
            printf("Du är en kvinna.\n");
        } else {
            printf("Du är inte en kvinna.\n");
        }
    } else {
        printf("Ogiltigt val. Ange 1 för kille eller 2 för tjej.\n");
    }

    return 0;
}
