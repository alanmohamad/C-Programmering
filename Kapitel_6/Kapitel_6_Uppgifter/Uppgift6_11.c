#include <stdio.h>
#include <locale.h>
#include <math.h>

double Newtons_metod(double x){
    if(x == 0)
        return 0;
    if(x < 0)
        return NAN;
    double g = x / 2;
    double g_ny;

    while(1){
        g_ny = (g + x / g) / 2;
        if(fabs(g - g_ny) < 1e-6)
            return g_ny;
        g = g_ny;
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");

    printf("Ange ett tal för att beräkna kvadratroten: ");
    double x;
    scanf("%lf", &x);
    double res = Newtons_metod(x);
    printf("Kvadratroten av %.2f är: %.4f\n", x, res);
    return 0;
}