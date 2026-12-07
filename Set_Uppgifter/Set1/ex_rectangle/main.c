#include<stdio.h>
#include<locale.h>

int main()
{
    setlocale(LC_ALL, "sv_SE.UTF-8");
    int high, width;
    printf("Enter the height of the rectangle: ");
    scanf("%d", &high);
    printf("Enter the width of the rectangle: ");
    scanf("%d", &width);
    int area = high * width;
    printf("The area of the rectangle is: %d\n", area);
    return 0;
}