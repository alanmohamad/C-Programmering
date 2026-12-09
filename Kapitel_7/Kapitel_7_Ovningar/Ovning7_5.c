#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    /*
    Variabeln c är fortfarande statisk och behåller sitt värde mellan funktionsanropen. 
    Eftersom c = 0; är en tilldelning och inte en initiering, återställs c till 0 varje 
    gång funktionen f() anropas. Därför blir c alltid 1 efter ++c.
    */
    return 0;
}