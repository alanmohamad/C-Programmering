#include <stdio.h>
#include <locale.h>
#define N 1000

_Bool ar_sorterat(double a[], int element){
    for(int i = 1; i < element; i++){
        if(a[i] < a[i-1]){
            return 0;
        }
    }
    return 1;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int antal;
    double b[N];
    printf("Ange antal element: ");

    if(scanf("%d", &antal) != 1 || antal < 1 || antal > N){
        printf("Ogiltigt antal element.\n");
        return 1;
    }

    int i = 0;
    while(i < antal){
        printf("Tal %d >> ", i);

        if(scanf("%lf", &b[i]) != 1){
            return 1;
        }
        i++;
    }

    if(ar_sorterat(b, antal)){
        printf("Fältet är sorterat.\n");
    }
    else{
        printf("Fältet är ej sorterat.\n");
    }
    return 0;
}