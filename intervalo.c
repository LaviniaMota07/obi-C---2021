#include <stdio.h>

int main (){
    float a;
    scanf("%f", &a);

    if (0 <= a && a <= 25.00){
        printf("Intervalo [0,25]\n");
    }
    if (25.00001 <= a && a <= 50.00){
        printf("Intervalo (25,50]\n");
    }
    if (50.00001 <= a && a <= 75.00){
        printf("Intervalo (50,75]\n");
    }
    if (75.00001 <= a && a <= 100.00){
        printf("Intervalo (75,100]\n");
    }
    if (a < 0 || a > 100){
        printf("Fora de intervalo\n");
    }

}
    