#include<stdio.h>
#include<locale.h>
#include<math.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double x1=0.0, x2=0.0, y1=0.0, y2=0.0;
    printf("Ange kordinater för två punkter för att hitta avståndet\n");

    printf("x1: ");
    scanf("%lf", &x1);
    printf("y1: ");
    scanf("%lf", &y1);
    printf("x2: ");
    scanf("%lf", &x2);
    printf("y2: ");
    scanf("%lf", &y2);

    double func1 = pow((x1 - x2), 2);
    double func2 = pow((y1 - y2), 2);

    double s = sqrt(func1 + func2);

    printf("Avståndet är: %.2f", s);

    
    return 0;
}