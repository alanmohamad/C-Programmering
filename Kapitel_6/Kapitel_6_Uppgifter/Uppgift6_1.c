#include <stdio.h>
#include <locale.h>

int  neg_pos_noll(int  n);


int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett tal: ");
    int  n;
    scanf("%d", &n);
    int result = neg_pos_noll(n);
    printf("Resultat: %d\n", result);
    return 0;
}

int  neg_pos_noll(int  n){
    if(n > 0) return 1;
    else if(n == 0) return 0;
    else return -1;
}