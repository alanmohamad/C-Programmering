#include<stdio.h>
#include<locale.h>
int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int seconds = 0;
    int hours = 0;
    int minutes = 0;
    printf("Skriv in antal sekunder: ");
    scanf("%d", &seconds);
    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    seconds = seconds % 60;
    printf("Tiden är: %d timmar, %d minuter och %d sekunder\n", hours, minutes, seconds);
    return 0;
}