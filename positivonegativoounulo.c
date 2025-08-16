#include <stdio.h>

int main (){
    float a;
    scanf("%f", &a);
    if (a >0){
        printf("positivo\n");
    } else if (a < 0){
        printf("negativo\n");
    }
    if (a==0){
        printf("nulo\n");
    }
}