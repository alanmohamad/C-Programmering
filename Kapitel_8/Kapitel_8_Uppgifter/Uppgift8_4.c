#include <stdio.h>
#include <locale.h>

int min_memcmp(double a[], double b[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] != b[i])
        {
            return 1;
        }
    }

    return 0;
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    
    return 0;
}