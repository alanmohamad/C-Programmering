#include<stdio.h>
#include<locale.h>

int main() {
    setlocale(LC_ALL, "sv_SE.UTF-8");
   double langd = 0.0;
   double bredd = 0.0;
    printf("Ange längden på rektangeln: "); 
    scanf("%lf", &langd);
    printf("Ange bredden på rektangeln: ");
    scanf("%lf", &bredd);
    double area = langd * bredd;
    double omkrets = 2 * (langd + bredd);
    printf("Omkretsen av rektangeln med längd %.1f och bredd %.1f är: %.3f\n", langd, bredd, omkrets);
    printf("Arean av rektangeln med längd %.1f och bredd %.1f är: %.3f\n", langd, bredd, area);
    return 0;
}