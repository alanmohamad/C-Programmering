#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double antalmi = 0.0; 
    printf("Skriv in antal min du ringer per månad, hjälper vi dig att hitta rätt abonemang: ");
    scanf("%lf", &antalmi);
    if(antalmi < 33 && antalmi > 0){
        printf("Vi rekomenderar att du väljer kontant abonnemang");
    }
    else if (antalmi > 33 && antalmi < 66){
        printf("Vi rekomenderar att du väljer normal abonnemang");
    }
    else if(antalmi > 66){
        printf("Vi rekomenderar att du väljer plus abonnemang");
    }
    else{
        printf("Ange ett positivit siffra!");
    }
    return 0;
}