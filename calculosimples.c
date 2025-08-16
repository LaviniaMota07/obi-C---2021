#include <stdio.h>

int main (){
    int a, b, a2, b2;
    float c, c2, valor;
    scanf("%d%d%f%d%d%f", &a, &b, &c, &a2, &b2, &c2);
    valor = (b * c) + (b2 * c2);

    if(a && b && c >= 0){
        printf("VALOR A PAGAR: R$ %.2f\n", valor);
    }
}