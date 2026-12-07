#include <stdio.h>

int main() {
    
    char letter = 'a';
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 13; j++) {
            printf("%c ", letter);
            letter++;
        }
        printf("\n");
    }
    
    return 0;
}

