#include <stdio.h>

int main() {
    
    // TODO Add variables
    float sum = 0;
    float avg = 0;
    float number;
    float count = 0;

    printf("Calculate sum and average (-1 to quit)\n");
   
    // TODO 
    while(1) {
        printf("Enter a number: ");
        scanf("%f", &number);
        
        if(number == -1) {
            break;
        }
        
        sum += number;
        count++;
    }
    avg = sum / count;

    printf("Sum: %f\n", sum);
    printf("Average: %f\n", avg);
	return 0;
}
