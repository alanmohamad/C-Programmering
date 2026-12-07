#include <stdio.h>

int main() {
    int a, b, t, i;
    a=0;
    b=1;
    printf("%d %d ",a,b);
    for (i=0; i<15; i++){
        t=a+b;
        a=b;
        b=t;
        printf("%d ",b);
    }
    printf("\n");
    return 0;
}

