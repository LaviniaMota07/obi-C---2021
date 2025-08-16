#include <stdio.h>

int main (){
    int a, b;
    double c, salario;
    scanf("%d%d%lf", &a, &b, &c);
    salario = b * c;

    if (b && c >= 0){
        printf("NUMBER = %d\nSALARY = U$ %.2lf\n", a, salario);
    }
    
}