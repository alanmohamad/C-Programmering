#include <stdio.h>
#include <locale.h>
#include <math.h>

double nfak(int n){
    if(n == 0)
        return 1;

    return n * nfak(n - 1);
}

double rakna_e(double x){
    double tot = 0;

    for(int i = 0; ; i++){
        double term = pow(x, i) / nfak(i);

        if(fabs(term) < 1e-7)
            return tot;

        tot += term;
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");

    printf("Ange ett tal för att beräkna e^x: ");

    int x;
    scanf("%d", &x);

    double res = rakna_e(x);

    printf("e^%d ≈ %.4f\n", x, res);

    return 0;
}