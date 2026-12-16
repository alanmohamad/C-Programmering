#include <stdio.h>
#include <locale.h>
#define N 1000

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");

    int n = 0;
    int tal;
    int a[N];
    int h = 1;

    printf("Ange heltal (Ctrl+Z för att avsluta):\n");
    printf("Tal 0 >> ");
    while(n < N && scanf("%d", &tal) == 1){
        printf("Tal %d >> ",h);
        a[n] = tal;
        n++;
        h++;
    }

    printf("Inmatade heltal:\n");

    for(int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }

    return 0;
}