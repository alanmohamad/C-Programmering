#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");

    int a[100];
    int b[20] = {0};

    int langda = sizeof a / sizeof a[0];
    int langdb = sizeof b / sizeof b[0];

    for(int i = 0; i < langda; i++){
        a[i] = i;
    }

    for(int j = 5; j < 10; j++){
        b[j] = a[j + 90];
    }

    for(int j = 10; j < 15; j++){
        b[j] = a[j + 40];
    }

    for(int j = 0; j < langdb; j++){
        printf("%d ", b[j]);
    }

    return 0;
}