#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double falt_10[10];

    for(int i=0; i <sizeof falt_10/ sizeof falt_10[0]; i++){
        falt_10[i] = i + 1;
        double hej = 1.0/falt_10[i];
        printf("%.4f ", hej);
    }
    return 0;
}