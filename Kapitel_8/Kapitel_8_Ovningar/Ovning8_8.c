#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int v[10][10];
    for(int i=0; i<10; i++){
        for(int j=0; j<10; j++){
            v[i][j]=(i+1)*(j+1);
            printf("%4d ", v[i][j]);
        }
        printf("\n");
    }
    return 0;
}