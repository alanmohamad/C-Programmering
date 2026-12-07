#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.utf-8");

    double prisink = 0.0;
    double momssatsen = 0.0;

    printf("Skriv in varans pris inklusive moms: ");
    scanf("%lf", &prisink);

    printf("Skriv också momssatsen för varan: ");
    scanf("%lf", &momssatsen);

    double prinexk = prisink / (1 + momssatsen / 100);

    printf("Varans pris exklusive moms är: %.2f\n", prinexk);
    printf("Varans pris inklusive moms är: %.2f\n", prisink);
    printf("Momssatsen är: %.2f%%\n", momssatsen);
    printf("Momsen är: %.2f\n", prisink - prinexk);

    return 0;
}