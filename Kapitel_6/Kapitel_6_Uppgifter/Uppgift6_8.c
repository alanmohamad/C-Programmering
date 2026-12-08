#include <stdio.h>
#include <locale.h>

int perfekt_tal(int n){
    int sum = 0;
    for(int i = 1; i < n; i++){
        if(n % i == 0){
            sum += i;
        }
        if(sum == n){
            return sum;
        }
    }
    return 0;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett tal mellan 1 och 1000:\n");
    int n;
    scanf("%d", &n);
    int res = perfekt_tal(n);
    if(res == n){
        printf("%d är ett perfekt tal.\n", n);
    }
    else{
        printf("%d är inte ett perfekt tal.\n", n);
    }

    return 0;
}