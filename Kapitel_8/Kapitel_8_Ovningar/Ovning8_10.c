#include <stdio.h>
#include <locale.h>

void skriv_ut(int a[][5]){
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 5; j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}

void aendra(int a[][5], int antal_rader){
    for(int i = 0; i < antal_rader; i++){
        for(int j = 0; j < 5; j++){
            a[i][j] = i + j;
        }
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int a[10][5];
    aendra(a, 10);
    skriv_ut(a);
    return 0;
}