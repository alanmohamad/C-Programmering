#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    char c1 ='$';
    char c2 ='.';

    printf("%c %c", c1, c2);
    return 0;
}