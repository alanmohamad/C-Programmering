
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    double hojd;
    int studsar = 0;

    printf("Ange höjden i meter: ");
    scanf("%lf", &hojd);

    while (hojd * 100 >= 1) {
        hojd = hojd * 0.7;
        
        if (hojd * 100 >= 1) {
            studsar++;
        }
    }

    printf("Bollen studsar %d gånger.\n", studsar);

    return 0;
}
