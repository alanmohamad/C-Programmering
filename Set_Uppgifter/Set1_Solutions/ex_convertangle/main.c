#include <stdio.h>

int main() {

    float pi = 3.1415926;
    int selection;
    float input;
    float result;

    
    printf("Select\n1) For Deg to rad\n2) For Rad to deg\n> ");
    scanf("%d", &selection);
    
    if (selection == 1) {
        // Input
        printf("Input angle in deg: ");
        scanf("%f", &input);
        // Process: deg to rad 
        result = input * pi / 180;
        // Output
        printf("%.4f deg = %.4f rad\n", input, result);
    } else if (selection == 2) {
        // Input
        printf("Input angle in rad: ");
        scanf("%f", &input);
        // Process: rad to deg
        result = input * 180 / pi;
        // Output
        printf("%.4f rad = %.4f deg\n", input, result);
    } else {
        printf("Invalid selection. Please select either 1 or 2.\n");
    }

	return 0;
}
