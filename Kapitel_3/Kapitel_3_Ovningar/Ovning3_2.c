#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double anatlganger= 0.0, arskort= 0.0, prispergang=0.0;
    printf("Ange ditt kostnads bellop för årskortet på gymet: ");
    scanf("%lf", &arskort);
    printf("Ange total antal besök du tänker dig under ett år: ");
    scanf("%lf", &anatlganger);
    printf("Ange pris vid varje besök: ");
    scanf("%lf", &prispergang);
    double total = anatlganger * prispergang;

    if(total > arskort){
        printf("Det är billigare om du köper ett årskort!");
    }
    else{
        printf("Bättre om du undiverk köpa ett årskort!");
    }
    return 0; 
}