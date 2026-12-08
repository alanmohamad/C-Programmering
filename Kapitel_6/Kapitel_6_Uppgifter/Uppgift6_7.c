#include <stdio.h>
#include <locale.h>
#include <limits.h>

int vinst(double vinstbeloppet, double ranta, double belopp_varje_ar)
{
    if (belopp_varje_ar <= vinstbeloppet * ranta)
    {
        return INT_MAX;
    }

    int antal_ar = 0;

    while (vinstbeloppet + vinstbeloppet * ranta >= belopp_varje_ar)
    {
        vinstbeloppet += vinstbeloppet * ranta;
        vinstbeloppet -= belopp_varje_ar;
        antal_ar++;
    }

    return antal_ar;
}

int main()
{
    setlocale(LC_ALL, "sv_SE.UTF-8");

    printf("Pengarna räcker i %d år.\n",
           vinst(10000, 0.05, 1000));

    return 0;
}