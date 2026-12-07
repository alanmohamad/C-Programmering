#include<stdio.h>
#include<locale.h>
#include<math.h>
int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int dag1, dag2, dag3, dag4, dag5, dag6, dag7;
    int hogsta = 0;
    printf("Skriv in temperaturen för måndag: ");
    scanf("%d", &dag1);
    hogsta = fmax(hogsta, dag1);
    printf("Skriv in temperaturen för tisdag: ");
    scanf("%d", &dag2);
    hogsta = fmax(hogsta, dag2);
    printf("Skriv in temperaturen för onsdag: ");
    scanf("%d", &dag3);
    hogsta = fmax(hogsta, dag3);
    printf("Skriv in temperaturen för torsdag: ");
    scanf("%d", &dag4);
    hogsta = fmax(hogsta, dag4);
    printf("Skriv in temperaturen för fredag: ");
    scanf("%d", &dag5);
    hogsta = fmax(hogsta, dag5);
    printf("Skriv in temperaturen för lördag: ");
    scanf("%d", &dag6);
    hogsta = fmax(hogsta, dag6);
    printf("Skriv in temperaturen för söndag: ");
    scanf("%d", &dag7);
    hogsta = fmax(hogsta, dag7);
    printf("Den högsta temperaturen under veckan är: %d\n", hogsta);
    return 0;
}