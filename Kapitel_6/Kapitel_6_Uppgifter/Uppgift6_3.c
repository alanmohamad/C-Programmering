#include <stdio.h>
#include <locale.h>

_Bool primtal(int n){
    if(n <0) return 0;
    for(int i =1; i < n; i++){
        if(n % i == 1) return 1;
    }
    return 0;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett heltal: ");
    int n;
    scanf("%d", &n);
    if(primtal(n)){
        printf("%d är ett primtal.\n", n);
    }
    else{
        printf("%d är inte ett primtal.\n", n);
    }
    return 0;
}