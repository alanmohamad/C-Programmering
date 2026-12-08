#include <stdio.h>
#include <locale.h>
#include <math.h>


double upphoj(double x, double y){
    return exp(y * log(x));
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett tal x: ");
    double x;
    scanf("%lf", &x);
    printf("Ange ett tal y: ");
    double y;
    scanf("%lf", &y);
    double res = upphoj(x, y);
    printf("%.2lf upphöjt till %.2lf är: %.4lf\n", x, y, res);
    return 0;
}