#include <stdio.h>

int main (){
    int x;
    double y, consumo;
    scanf("%d%lf", &x, &y);
    consumo = x / y;

    if(x && y >= 0){
        printf("%.3lf km/l\n", consumo);

    }
}