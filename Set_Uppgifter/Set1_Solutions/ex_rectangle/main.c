#include <stdio.h>

int main() {
    
    printf("Program to calculate the area of a rectangle\n");

    float width;
    float height;
    float area;
    
    // ----- Input ----------------
    
    printf("Input the rectangle's width: ");
    scanf("%f", &width);
    printf("Input the rectangle's height: ");
    scanf("%f", &height);
    
    // -------- Process -----------

    area = width * height;

    // ----- Output ----------------

    printf("The area of the rectangle is : %.2f \n", area);
    // or with 5 decimals
    //printf("The area of the rectangle is : %.5f \n", area);
    
	return 0;
}
