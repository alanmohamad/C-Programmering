#include <stdio.h>
#include <locale.h>

void draw_line(int n){
    for(int i = 0; i < n; i++){
        printf("-");
    }
}

int main(){
    setlocale(LC_ALL, "sv_SE.UTF-8");
    printf("Ange ett heltal för att rita en linje: ");
    int n;
    scanf("%d", &n);
    draw_line(n);
    return 0;
} 