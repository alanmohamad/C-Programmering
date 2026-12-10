#include <stdio.h>
#include <locale.h>
#include "FunktionListaUppgift7.h"

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    

    printf("%d\n", fiboFor());


    return 0;
}