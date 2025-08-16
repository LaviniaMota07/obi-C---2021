#include <stdio.h>

int main (){
    int i;
    double x, N[100], y;
    scanf("%lf", &x);

    y = x;
    for(i = 0; i <= 0; ++i){
        printf("N[%d] = %.4lf\n", i, y);
    }
 
    for(i = 1; i < 100; ++i){
        x = x / 2;
        y = x;

        printf("N[%d] = %.4lf\n", i, y);
    }
}