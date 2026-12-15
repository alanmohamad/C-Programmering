#include <stdio.h>

int main() {
    int today = 20210826;
    int birthdate;

    printf("Personal number: ");
    scanf("%d", &birthdate);

    if (today - birthdate >= 200000) {
        printf("OK\n");
    } else {
        printf("!!! Not OK !!!\n");
    }

    return 0;
}