#include <stdio.h>
#include <locale.h>

double x = 1.5;

double f(double x){
    return x;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double y = 3.0;
    if(y > 0 ){
        double y = 0.0;
    }
    printf("%f", f(y));
    
    return 0;
}

/*
Utdata: 3.000000
Och om jag ändrar på y i main så kommer även utdata att ändras. 
Detta beror på att variabeln y i main är en lokal variabel som skuggar 
den globala variabeln y. När vi anropar funktionen f(y), så skickas värdet av 
den lokala variabeln y (som är 3.0) till funktionen, och därför blir utdata 3.000000.
*/