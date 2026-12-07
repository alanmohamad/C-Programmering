#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    // Initialise the random number generator
    srand((unsigned int)time(NULL));

    int dice;
    
    int i = 0;
    while(i < 5) {
        dice = rand() % 6 + 1;
        printf("%d\n", dice);
        i = i + 1;
    }
    
    return 0;
}
