#include <stdio.h>

int main() {

    int a;
    printf("Input an integer value: ");
	scanf("%d", &a);
    
    int i = 0;
    while(i < a) {
        if (i % 3 == 0) {
            printf("%d\n", i);
        }
        i++;
    }
    return 0;
}
