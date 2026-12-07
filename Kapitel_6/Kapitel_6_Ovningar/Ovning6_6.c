#include <stdio.h>
#include <locale.h>

double ar_skatar(int en){
    if((en % 4 == 0 && en % 100 != 0) || (en % 400 == 0)){
        return 1;
    } else {
        return 0;
    }
}
int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett årtal för att kontrollera om det är skottår: ");
    int ar;
    scanf("%d", &ar);
    printf("%d är %s skottår.\n", ar, ar_skatar(ar) ? "ett" : "inte ett");
    return 0;
}