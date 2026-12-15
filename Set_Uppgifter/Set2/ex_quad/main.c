/*
 *   Solving a quadratic equation
 *   https://en.wikipedia.org/wiki/Quadratic_formula
 *   https://www.mathsisfun.com/quadratic-equation-solver.html
 *
 *
 *   See:
 *   - math.c
 */
#include<stdio.h>
#include<math.h>


int main() {

    printf("Program to solve a quadratic equation: ");
    printf("ax^2 + bx + c = 0\n");

    double a;
    double b;
    double c;

    printf("Please input a > ");
    scanf("%lf", &a);
    printf("Please input b > ");
    scanf("%lf", &b);
    printf("Please input c > ");
    scanf("%lf", &c);

    double discriminant;
    

    // TODO
    discriminant = sqrt(b * b - 4 * a * c);
    double x1= (-b - discriminant)/2*a;
    double x2 = (-b  + discriminant)/2*a;

    if( discriminant > 0){
        printf("There are two distinct real roots ");
    } else if( discriminant < 0 ){
        printf("There are two complex conjugate roots. Can't solve will give nan\n");
    } else {
        printf("There are two equal real roots ");
    }

    printf("x1 = %f, x2 = %f\n", x1, x2);
    return 0;
}
