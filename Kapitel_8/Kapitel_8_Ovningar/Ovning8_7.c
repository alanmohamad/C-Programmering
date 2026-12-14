#include <stdio.h>
#include <locale.h>

void fyll(double *f, int u, int o, double t){
    for(int i = u; i <= o; i++){
        f[i] = t;
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");

    double v[] = {4,5,6,7,8,45,3,4,43,43,43,444};

    fyll(v, 3, 7, 1);

    for(int i = 0; i < sizeof v / sizeof v[0]; i++){
        printf("%.0f ", v[i]);
    }

    return 0;
}