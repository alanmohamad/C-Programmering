#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Skriva in antal rader ");
    int n;
    scanf("%d", &n);

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            printf("%d", i *j);
        }
        printf("\n");
    }

    return 0;
}