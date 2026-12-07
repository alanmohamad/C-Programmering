#include <stdio.h>
#include <locale.h>
#define PI 3.141592653589793

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double r = 0.0;
    printf("Ange radien för cirkeln: ");
    scanf("%lf", &r);
    if(r < 0){
        printf("Ange ett positivt värde! ");
    }
    else {
    double area = PI * r * r;
    double omkrets = 2 * PI * r;
    printf("Omkretsen av cirkeln med radie %.1f är: %.3f\n", r, omkrets);
    printf("Arean av cirkeln med radie %.1f är: %.3f\n", r, area);
    }
    return 0;
}