#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    float n;
    float k = 0;
    float sum = 0;
    printf("Ange ett flyttal: ");
    scanf("%f", &n);
    while(n>0){
        k = 1 / n;
        sum += k;
        n--;
    }
    printf("Summan av inverserna är: %.2f\n", sum);
    return 0;
}