#include <stdio.h>

double calculate_pi(double limit);

int main() {
    
    double pi;
    double limit = 0.001;
    
    pi = calculate_pi(limit);
    
    printf("PI approximated to %lf\n", pi);
    
    return 0;
}


// TODO implement the function 'calculate_pi' here
double calculate_pi(double limit) {
    double term = 1;    // to start loop initialize to "large" value
    int sign = 1;       // first term of series have positive sign
    int j = 1;          
    double pi4 = 0;
    while (term > limit) {
        term = 1.0 / j;
        pi4 = pi4 + sign * term;
        sign = -sign;
        j = j + 2;
    }
    return 4 * pi4;
}
