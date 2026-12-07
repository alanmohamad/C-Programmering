
#include <stdio.h>
#include <math.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");

    double a, b, c, vinkel;
    double pi = 3.141592653589793;

    printf("Ange sida a: ");
    scanf("%lf", &a);

    printf("Ange sida b: ");
    scanf("%lf", &b);

    printf("Ange vinkeln mellan a och b: ");
    scanf("%lf", &vinkel);

    if (a <= 0 || b <= 0 || vinkel <= 0 || vinkel >= 180) {
        printf("Felaktiga värden.\n");
    } else {
        c = sqrt(a*a + b*b - 2*a*b*cos(vinkel*pi/180));

        printf("Sida c = %.2f\n", c);

        if (fabs(a-b) < 0.0000000001 &&
            fabs(b-c) < 0.0000000001) {
            printf("Triangeln är liksidig.\n");
        } else if (fabs(a-b) < 0.0000000001 ||
                   fabs(a-c) < 0.0000000001 ||
                   fabs(b-c) < 0.0000000001) {
            printf("Triangeln är likbent.\n");
        } else {
            printf("Triangeln är oliksidig.\n");
        }
    }

    return 0;
}
