#include <stdio.h>
#include <locale.h>

double multiplikation(double a){
    if(a >=1 && a <= 10){
        for(int i = 1; i <= 10; i++){
            printf("%d * %.0f = %.0f\n", i, a, i*a);
        }
    }
    else{
        printf("Felaktigt tal. Ange ett tal mellan 1 och 10.\n");
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett tal mellan 1 och 10: ");
    double a;
    scanf("%lf", &a);
    multiplikation(a);
    return 0;
}