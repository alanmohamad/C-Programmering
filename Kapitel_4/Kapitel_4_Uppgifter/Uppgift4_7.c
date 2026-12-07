#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double antaldomare;
    
        printf("Ange antal domare: ");
        scanf("%lf", &antaldomare);
        if(antaldomare < 3){
            printf("Antal domare måste vara minst 3.\n");
            return 1;}
    
    return 0;
}