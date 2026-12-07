#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");

    double miles = 0.0;
    double gallon = 0.0;

    printf("Ange din bils bensinförbrukning, antal miles först och sedan gallon: ");
    scanf("%lf", &miles);
    scanf("%lf", &gallon);

    double km = miles * 1.609;
    double liter = gallon * 3.785;

    printf("Din bensinförbrukning motsvarar %.2f km och %.2f liter\n", km, liter);

    return 0;
}