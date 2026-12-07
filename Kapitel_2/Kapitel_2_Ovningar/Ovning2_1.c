//
// Created by alanr on 2026-10-16.
//
#include <stdio.h>
#include<locale.h>
int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int a, b;
    printf("Skriva in ett tal: ");
    scanf("%d", &a);
    printf("skriv in ett annat tal: ");
    scanf("%d", &b);
    printf("Summan av dessa tal är: %d", a + b);
    return 0;
}