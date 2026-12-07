#include <stdio.h>
#include <math.h>

#define PI 3.1415926

int main() {
    
    printf("Program to calculate the area and circumference of a circle\n");
    
    float radius;
    float area;
    float circ;
    
    // ----- Input ----------------
    
    printf("Input the radius of the circle: ");
    scanf("%f", &radius);
    
    // -------- Process -----------

    circ = 2*PI*radius;
    area = PI*pow(radius, 2);
    
    // ----- Output ----------------

    printf("The circumference of the circle is : %.2f \n", circ);
    printf("The area of the circle is : %.2f \n", area);
    
	return 0;
}