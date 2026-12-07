#include<stdio.h>
#include<locale.h>
int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Storleken på en int är: %lu bytes\n", sizeof(int));
    printf("Storleken på en float är: %lu bytes\n", sizeof(float));
    printf("Storleken på en double är: %lu bytes\n", sizeof(double));
    printf("Storleken på en char är: %lu bytes\n", sizeof(char));
    printf("Storleken på en long är: %lu bytes\n", sizeof(long));
    printf("Storleken på en short är: %lu bytes\n", sizeof(short));
    printf("Storleken på en long long är: %lu bytes\n", sizeof(long long));
    printf("Storleken på en unsigned int är: %lu bytes\n", sizeof(unsigned int));
    printf("Storleken på en unsigned char är: %lu bytes\n", sizeof(unsigned char));
    printf("Storleken på en unsigned long är: %lu bytes\n", sizeof(unsigned long));
    printf("Storleken på en unsigned short är: %lu bytes\n", sizeof(unsigned short));
    printf("Storleken på en unsigned long long är: %lu bytes\n", sizeof(unsigned long long));
    printf("Storleken på en long double är: %lu bytes\n", sizeof(long double));
    printf("Storleken på en bool är: %lu bytes\n", sizeof(_Bool));
    return 0;
}