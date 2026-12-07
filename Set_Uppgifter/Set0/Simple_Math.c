#include<stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int x = 11;
    int y = 6;
    int sum;
    
    // Printing the sum of x and y using a third variable
    sum = x + y;
    printf("x + y = %d\n", sum);
    
    // Printing the difference without using an extra variable 
    printf("x - y = %d\n", x - y);

    printf("x * y = %d\n", x * y);

    //Eftersom vi inte kan använda en variabel för divisionen, skriver vi ut resultatet direkt
    printf("x / y = %d\n", x / y);

    return 0; 
}