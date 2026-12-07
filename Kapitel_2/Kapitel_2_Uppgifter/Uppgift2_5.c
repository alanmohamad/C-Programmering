#include <stdio.h>
#include <locale.h>
#include <math.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    //Denna uppgift löstes av Chat GPT !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    double S = 0.0;
    double T = 5720.0;

    printf("Ange antal år: ");
    scanf("%lf", &S);

    double delta = log(2.0) / T;

    double procent = 100 * exp(-delta * S);

    printf("Efter %.0f år återstår %.2f%%\n", S, procent);

    return 0;
}