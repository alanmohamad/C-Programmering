#include<stdio.h>
#include<locale.h>
#define PI 3.141562338323
int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double r = 0.0; 
    printf("Ange radien för att hitta Volym och Area för en sfär: ");
    scanf("%lf", &r);
    double volym = PI * r * r * r * 4/3;
    double area = 4 * PI * r * r;
    printf("Volymen är: %.2f och arean är: %.2f", volym, area);
    return 0;
}