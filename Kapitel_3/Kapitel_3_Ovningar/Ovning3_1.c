#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double antalmin = 0.0, kostnat = 0.0;
    printf("Skriv in antal minuter du ringer per månad: ");
    scanf("%lf", &antalmin);
    printf("Skriv in kostnaden per min i svenska kronor: ");
    scanf("%lf", &kostnat);
    double totpris = kostnat * antalmin;
    if(totpris > 1000){
        printf("Grattis! Du får 10 procent i rabbat för nästa gång");
    }
    else if (totpris < 0){
        printf("Ange ett positivt värde och försök igen");
    }
    return 0; 
}