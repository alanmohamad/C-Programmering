#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int i;
    int a=0;
    int rader=0;
    printf("Skriv in ett tecken bara: ");
    while((i = getchar()) != EOF){
        a++;
        if (i == '\n') {
        rader++;
    }
    }
    
    printf("Användaren har matat in %d tecken.\n", a);
    printf("Antal rader: %d", rader);
    return 0;
}