#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int a;    // Here we declare (deklarerar) the integer (heltals) variable a
    a = 12;   // Here we assign (tilldelar) it a value
    
    int b = -3;  // Both steps in one go, called initiation (initiering)
    int c =30; 
    printf("The value of a is %d\n", a);
    printf("värdet på b är: %d", b);
    printf("Värdet på c är: %d", c);
    return 0; 
}