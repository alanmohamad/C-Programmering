#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Antal rader? ");
    int n;
    scanf("%d", &n);

    for(int i = n; i >= 1; i--){
        for(int j = 1; j <= i; j++){
            printf("+");
        }
        printf("\n");
    }
    return 0;
}