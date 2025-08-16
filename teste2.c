#include <stdio.h>

int main (){
    float n = 13.5;
    int d = n / 5;
    float resto = n - (d * 5);

    printf("%d\n", d);
    printf("%f\n", (n/5));
    printf("%f\n", resto);
}