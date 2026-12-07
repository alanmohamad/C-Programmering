#include<stdio.h>
#include<locale.h>
int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int a = 9, b = 5;
    printf("Summan av %d och %d är: %d", a, b, a + b);
    return 0;
}