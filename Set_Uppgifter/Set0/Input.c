#include <stdio.h>

int main()
{
    // Declare a variable for storing user input 
    int a;
    int b;
    // Inform the user about what to do
    printf("Input an integer value: ");
    
    // Get the input
    // How this works is explained later. For now, you have to learn this by heart.
	scanf("%d", &a);

    printf("Input another integer value: ");
    scanf("%d", &b);
    
    // Here we just print the input
	printf("Your input was: %d\n", a);
	printf("Your second input was: %d\n", b);
    printf("The sum of the two numbers is: %d\n", a + b);
}