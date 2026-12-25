#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int i;
    int a=0;
    printf("Skriv in ett tecken bara: ");
    while((i = getchar()) != EOF){
        a++;
    }
    printf("Användaren har matat in %d tecken.\n", a);
    return 0;
}