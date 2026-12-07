
#include <stdio.h>

int main() {
    float tal;

    do {
        printf("Ange ett flyttal som är <= 10: ");
        scanf("%f", &tal);
    } while (tal > 10);

    if (tal < 0) {
        printf("Talet är negativt\n");
    }
    else if (tal > 0) {
        printf("Talet är positivt\n");
    }
    else {
        printf("Talet är noll\n");
    }

    return 0;
}
