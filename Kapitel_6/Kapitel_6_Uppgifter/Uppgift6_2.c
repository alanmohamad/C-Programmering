#include <stdio.h>
#include <locale.h>
void vara(double pris_exklusive_moms, double moms_sats){
    double moms = pris_exklusive_moms * moms_sats / 100;
    double pris_inklusive_moms = pris_exklusive_moms + moms;
    printf("Moms: %.2f\n", moms);
    printf("Pris inklusive moms: %.2f\n", pris_inklusive_moms);
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    vara(100.0, 25.0);
    return 0;
}