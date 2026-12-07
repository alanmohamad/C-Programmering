#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    long long summa = 0;
    long long ore = 1;
    int dag = 0;

    while(summa < 1000000000){
        summa = summa + ore;
        ore = ore * 2;
        dag++;
    }
    printf("Du behöver %d dagar för att nå 10 miljoner kronor\n", dag);

    return 0;
}