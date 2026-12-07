#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

int main(){

    srand((unsigned int) time(NULL));
    int i, count, n;
    double x,y,z,pi,real_pi;

    n=100;

    count = 0;

    for(i = 0; i < n; ++i) {

        x = (double)rand() / RAND_MAX;
        y = (double)rand() / RAND_MAX;

        z = x * x + y * y;
        if( z <= 1 ) count++;
    }

    pi = (double) count / n * 4;
    real_pi=4.0*atan(1);

    printf("Approximate PI = %f\n", pi);
    printf("Analytical PI = %f\n", real_pi);
    printf("difference: %f\n", pi - real_pi);

    return 0;

}
