#include <stdio.h>
#include <locale.h>
void min_memcpy(double b[], double a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        b[i] = a[i];
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    
    return 0;
}