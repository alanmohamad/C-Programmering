#include <stdio.h>

int main() {

    const int today = 20210826;
    const int required_diff = 200000;

    int personnr;
    printf("Personnummer (8 siffror): ");
    scanf("%d", &personnr);

    if (personnr <= today - required_diff) {
        printf("OK\n");
    } else {
        printf("!!! Not OK !!!\n");
    }

    return 0;
}