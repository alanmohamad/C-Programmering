#include <stdio.h>
#include <locale.h>

int rotera( int a[], int m){
    for(int i=0; i <m; i++){
        a[i] = a[i+1];
    }
    return 1;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int a[] = {2, 4, 5, 7, 66};

   
    printf("%.1f\n", rotera(a, 3));
    
    return 0;
}