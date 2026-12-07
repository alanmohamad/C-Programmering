#include <stdio.h>
#include <math.h>

#define PI 3.1415926

float get_radius();

float circle_circumference(float radius);

float circle_area(float radius);

int main() {
    
    printf("Program to calculate the area and circumference of a circle\n");
    
    float radius;
    float area;
    float circ;
    
    // ----- Input ----------------
    
    radius = get_radius();
    
    // -------- Process -----------

    circ = circle_circumference(radius);
    area = circle_area(radius);
    
    // ----- Output ----------------

    printf("The circumference of the circle is : %.2f \n", circ);
    printf("The area of the circle is : %.2f \n", area);
    
	return 0;
}

float get_radius(){
    float radius;
    
    printf("Input the radius of the circle: ");
    scanf("%f", &radius);
    return radius;
}

float circle_circumference(float radius){
    return 2*PI*radius;
}

float circle_area(float radius){
    return PI*pow(radius, 2);
}