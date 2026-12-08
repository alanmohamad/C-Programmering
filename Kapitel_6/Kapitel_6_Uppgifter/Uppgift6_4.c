#include <stdio.h>
#include <locale.h>

#define MOMS 0.25
#define EGENAVGIFT 0.2897
#define STATLIG_SKATT_LAG 0.0
#define STATLIG_SKATT_MELLAN 0.20
#define STATLIG_SKATT_HOG 0.25

#define LAG 1
#define MELLAN 2
#define HOG 3

double beraknaPris(double x, double kommunalskatt, int niva)
{
    double p = kommunalskatt;

    if (niva == LAG)
        p += STATLIG_SKATT_LAG;
    else if (niva == MELLAN)
        p += STATLIG_SKATT_MELLAN;
    else if (niva == HOG)
        p += STATLIG_SKATT_HOG;

    double lon = x / (1 - p);

    double total = lon + lon * EGENAVGIFT;

    double pris = total + total * MOMS;

    return pris;
}

int main()
{
    setlocale(LC_ALL, "sv_SE.UTF-8");

    printf("Kunden ska betala %.2f kr\n",
           beraknaPris(1000, 0.32, LAG));

    return 0;
}