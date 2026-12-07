#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main()
{
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("My first task.\nI fixed it!");
    return 0;
}