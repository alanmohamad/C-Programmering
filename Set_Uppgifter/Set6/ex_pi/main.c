#include <stdio.h>

double calculate_pi(double limit);

int main() {
    
    double pi;
    double limit = 0.01;
    
    pi = calculate_pi(limit);
    
    printf("PI approximated to %lf\n", pi);
    
    return 0;
}


// TODO implement the function 'calculate_pi' here
