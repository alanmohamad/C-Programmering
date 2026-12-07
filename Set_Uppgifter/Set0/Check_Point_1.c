#include <stdio.h>
#include <math.h>

int main()
{
    int a;
    int b;
    printf("Select a positive integer to start and negative to end: ");
    scanf("%d", &a);
    printf("Select a positive integer to start and negative to end: ");
    scanf("%d", &b);

    int storsta = fmax(a, b);
    printf("The largest number is: %d\n", storsta);
}
