#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double n = 1; 
    double sum = 0;
    
    while(1/n > 0.00001){
    
        sum += 1/n;
        n++;
    }
    printf("Summan av de angivna talen är: %.2lf\n", sum);
    return 0;
}