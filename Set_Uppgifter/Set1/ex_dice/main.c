#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    // Initialise the random number generator
    srand((unsigned int)time(NULL));
    
    for(int i = 0; i < 5; i++) {
        int dice = rand() % 6 + 1;
        printf(" %d", dice);
    }
    
    return 0;
}