#include <stdio.h>
#include <locale.h>
#include <limits.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int max = INT_MIN, min = INT_MAX;
    int tal;
    int antal = 0;

    while(1){
        printf("Ange ett tal (0 för att avsluta): ");
        scanf("%d", &tal);
        if(tal == 0){
            break;
        }
        antal++;
        if(tal > max){
            max = tal;
        }
        if(tal < min){
            min = tal;
        }
    }

    if(antal == 0){
        printf("Inga tal matades in.\n");
    } else {
        printf("Största talet är: %d\n", max);
        printf("Minsta talet är: %d\n", min);
    }
    return 0;
}