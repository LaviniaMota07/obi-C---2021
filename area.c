#include <stdio.h>

int main (){
    double a, b, c, atriangulo, acirculo, atrapezio, aquadrado,
    aretangulo;
    scanf("%lf%lf%lf", &a, &b, &c);
    atriangulo = (a * c)/2;
    acirculo = 3.14159 * c * c;
    atrapezio = ((a + b) *c)/2;
    aquadrado = b * b;
    aretangulo = a * b;

    printf("TRIANGULO: %.3lf\n", atriangulo);
    printf("CIRCULO: %.3lf\n", acirculo);
    printf("TRAPEZIO: %.3lf\n", atrapezio);
    printf("QUADRADO: %.3lf\n", aquadrado);
    printf("RETANGULO: %.3lf\n", aretangulo);

}