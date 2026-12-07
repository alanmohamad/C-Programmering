#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double fahrenheit = 0.0;
    printf("Ange grader i Fahrenheit: ");
    scanf("%lf", &fahrenheit);
    double celsius = (fahrenheit - 32) * 5/9;
    printf("%.2f grader i Fahrenheit motsvarar --> %.2f grader i celsius!", fahrenheit, celsius);
    return 0;
}