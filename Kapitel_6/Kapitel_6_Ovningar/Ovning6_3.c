#include <stdio.h>
#include <locale.h>

int antal_siff(long long n){
    int summa = 0;

    if(n < 0){
        printf("Antal siffror är inte definierat för negativa tal.\n");
        return -1;
    }
    if(n == 0){
        return 1;
    }
    while(n > 0){
        n /= 10;
        summa++;
    }
    return summa;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett heltal för att beräkna antal siffror: ");

    long long n;
    if(scanf("%lld", &n) != 1){
        return 1;
    }

    int result = antal_siff(n);

    if(result != -1){
        printf("Totalt antal siffror i %lld är: %d\n", n, result);
    }

    return 0;
}