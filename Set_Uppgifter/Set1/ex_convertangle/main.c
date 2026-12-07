
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "sv_SE.UTF-8");

    int select = 0;

    while(select != 1 && select != 2)
    {
        printf("Select\n1) For deg to rad\n2) For rad to deg\n> ");
        scanf("%d", &select);
    }

    if(select == 1)
    {
        double degrees;
        printf("Input angle in deg: ");
        scanf("%lf", &degrees);

        double radians = degrees * (3.14159265358979323846 / 180.0);

        printf("%.4f deg = %.4f rad\n", degrees, radians);
    }
    else if(select == 2)
    {
        double radians;
        printf("Input angle in rad: ");
        scanf("%lf", &radians);

        double degrees = radians * (180.0 / 3.14159265358979323846);

        printf("%.4f rad = %.4f deg\n", radians, degrees);
    }

    return 0;
}
