#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("n? ");
    int n;
    scanf("%d", &n);
    int summa = 0;
    for(int k=1; k<=n; k++){
        summa= summa +k;
    }
    printf("Summa blir %d\n", summa);

    return 0;
}
