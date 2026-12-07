#include <stdio.h>
#include <locale.h>

#define PI 3.141592653589793

double area(double r){
    return PI * r * r;
}

double omkrets(double r){
    return 2 * PI * r;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");


     double r = 0.0;
    printf("Ange radien för cirkeln: ");
    scanf("%lf", &r);
    printf("Omkretsen av cirkeln med radie %.1f är: %.3f\n", r, omkrets(r));
    printf("Arean av cirkeln med radie %.1f är: %.3f\n", r, area(r));
    return 0;
}