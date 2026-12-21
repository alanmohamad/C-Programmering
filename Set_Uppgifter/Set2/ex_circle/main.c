#include <stdio.h>
#include <math.h>

#define PI 3.1415926

double get_radius(void){
    double r;
    printf("Input the radius of the circle: ");
    scanf("%lf", &r);
    return r;
}

double circle_circumference(double a){
    return 2 * PI * a;
}

double circle_area(double b){
    return b * b * PI;
}

int main(){
    printf("Program to calculate the area and circumference of a circle\n");

    double radius;
    double area;
    double circ;

    // ----- Input ----------------

    radius = get_radius();

    // ----- Process --------------

    circ = circle_circumference(radius);
    area = circle_area(radius);

    // ----- Output ---------------

    printf("The circumference of the circle is: %.2f\n", circ);
    printf("The area of the circle is: %.2f\n", area);

    return 0;
}