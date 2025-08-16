#include <stdio.h>

int main (){
    double a, b, c, t;
    int trocou = 0;
    scanf("%lf%lf%lf", &a, &b, &c);

    do {
        trocou = 0;
        if (a < b) {
            t = a;
            a = b;
            b = t;
            trocou = 1;
        }
        if (b < c) {
            t = b;
            b = c;
            c = t;
            trocou = 1;
        }
    } while (trocou);

    if(a > 0 && b > 0 && c > 0){
        if ((a + b > c) && (a + c > b) && (b + c > a)){
            if((a*a) == (b*b) + (c*c)){
                printf("TRIANGULO RETANGULO\n");
            }
            if((a*a) > (b*b) + (c*c)){
                printf("TRIANGULO OBTUSANGULO\n");
            }
            if(a*a < (b*b) + (c*c)){
                printf("TRIANGULO ACUTANGULO\n");
            }
            if(a == b && a == c && b == c){
                printf("TRIANGULO EQUILATERO\n");
            }
            if(a == b && b != c || b == c && c != a){
                printf("TRIANGULO ISOSCELES\n");
            }
        
        }else{
            printf("NAO FORMA TRIANGULO\n");
            }
        
    }
        
}