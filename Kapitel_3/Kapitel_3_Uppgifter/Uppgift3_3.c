#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    long int postnummer = 0;

    printf("Skriv in ditt postnummer: ");
    scanf("%ld", &postnummer);

    if (postnummer > 99999 || postnummer < 10000) {
        printf("Ange ett giltigt femsiffrigt postnummer!\n");
    }
    else {
        postnummer = postnummer / 1000;

        if ((postnummer >= 20 && postnummer <= 26) ||
            (postnummer >= 65 && postnummer <= 66)) {
            printf("Du tillhör Götaland!\n");
        }
        else if (postnummer >= 67 && postnummer <= 80) {
            printf("Du tillhör Norrland!\n");
        }
        else {
            printf("Du tillhör Svealand!\n");
        }
    }

    return 0;
}