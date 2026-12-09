#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    // Om man ta bort ordet static 
    // Ändå kokmmer utskriften vara 7
    return 0;
}