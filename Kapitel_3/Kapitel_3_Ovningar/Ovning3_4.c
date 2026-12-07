#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double langd=0.0, tjocklek=0.0, bredd=0.0;
   
    double minim = langd + bredd;
    
    printf("Skriv in langden på ditt brev: ");
    scanf("%lf", &langd);
    printf("Skriv in bredden på ditt brev: ");
    scanf("%lf", &bredd);
    printf("Skriv in tjockleken på ditt brev: ");
    scanf("%lf", &tjocklek);

    double maxim= bredd + langd + tjocklek;

    if(langd > 600 || tjocklek > 100 || maxim > 900){
        printf("Felaktiga mått! ");
    }
    else if(langd <140 || bredd < 90){
        printf("Felaktiga mått! ");
    }
    else{
        printf("Måtten OK");
    }

    return 0; 
}