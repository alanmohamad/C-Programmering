#include <stdio.h>
#include <locale.h>
#include<ctype.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    char teck;
    printf("Skriv in ett tecke: %c", teck);
    scanf("%c", &teck);

    if (isalpha(teck))
    printf("Tecknet är en bokstav\n");

    else if (isdigit(teck))
    printf("Tecknet är en siffra\n");

    else if (isupper(teck))
    printf("Tecknet är en stor bokstav\n");

    return 0;
}