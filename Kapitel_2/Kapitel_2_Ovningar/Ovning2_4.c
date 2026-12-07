#include<stdio.h>
#include<locale.h>
#include<limits.h>
#include<float.h>
int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Maxvärdet för en int är: %d\n", INT_MAX);
    printf("Minvärdet för en int är: %d\n", INT_MIN);
    printf("Max antal decimal siffror för double är: %d\n", DBL_DIG);
    printf("Max antal decimal siffror för float är: %d\n", FLT_DIG);
    return 0;
}