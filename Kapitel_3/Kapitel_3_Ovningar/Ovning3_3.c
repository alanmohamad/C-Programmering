#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    double poang = 0.0;

    printf("Skriv in ditt totala antal poäng: ");
    scanf("%lf", &poang);

    if (poang < 0 || poang > 50) {
        printf("Ogiltig poäng!\n");
    }
    else {
        if (poang >= 45) {
            printf("Du fick A\n");
        }
        else {
            if (poang >= 40) {
                printf("Du fick B\n");
            }
            else {
                if (poang >= 35) {
                    printf("Du fick C\n");
                }
                else {
                    if (poang >= 30) {
                        printf("Du fick D\n");
                    }
                    else {
                        if (poang >= 25) {
                            printf("Du fick E\n");
                        }
                        else {
                            printf("Du fick F\n");
                        }
                    }
                }
            }
        }
    }

    return 0;
}