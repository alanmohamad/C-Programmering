#include <stdio.h>
#include <locale.h>

int rotera( int *a, int m){
    int h=a[m-1];
    for(int i=m-1; i>0; i--){
        a[i]= a[i-1];
    }
    a[0]=h;
    for(int j=0; j<m; j++){
        printf("%d ", a[j]);
    }
    
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int b[]={1,2,3,4,66};
    rotera(b, 5);
    return 0;
}