#include <stdio.h>
#include <math.h>

long long factorial(int n);

double my_sin(double x);

int main() {

    double x = 2.0;
    double s = my_sin(x);

    printf("sin(x) by series: %f\n", s);
    printf("Difference to std. function: %f\n", s-sin(x));

    return 0;
}

long long factorial(int n) {
    long long factorial = 1;
    while (n > 1) {
        factorial *= n;
        n--;
    }
    return factorial;
}

double my_sin(double x) {
    double result = x, term = x;
    for (int n = 1; fabs(term) > 1e-3; n++) {
        term = pow(-1.0, n) * (pow(x, (2 * n + 1))) /
                (double)factorial(2 * n + 1);
        result += term;
    }
    return result;
}