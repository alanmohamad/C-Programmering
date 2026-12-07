#include <stdio.h>
#include <locale.h>

double read_int(void);
double read_double(void);
double upphojt_till(double x, int n);

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    double x = read_double();
    int n = read_int();
    double result = upphojt_till(x, n);
    printf("Resultat: %.2lf\n", result);
    return 0;
}

double read_int(void){
    int n;
    scanf("%d", &n);
    return n;
}

double read_double(void){
    double n;
    scanf("%lf", &n);
    return n;
}

double upphojt_till(double x, int n){
    double res = 1.0;
    int i =1;
    if(n >=0)
    for( ; i <= n; i++){
        res *= x;
    }
    else{
        for( ; i >= n; i--){
            res /= x;
            
        }
    }
    return res;
}
