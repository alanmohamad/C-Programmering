#include <stdio.h>

int main() {

    int n;
    
        printf("Enter a number: ");
        scanf("%d", &n);
        if(n <= 0){
           printf("You entered a negative number or zero. Exiting the program.\n");
            return 0;
        }
        else{
            for(int i = 1; i < n; i++){
                if(i % 3 == 0 ){
                    printf("%d ", i);
                }   
            }
        
    }
    
    return 1;
}