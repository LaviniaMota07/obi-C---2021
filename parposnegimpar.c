#include <stdio.h>

int main(){

    int a, b, c, d, e, p, i, po, n;
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);
    p = 0;
    i = 0;
    po = 0;
    n = 0;

    if(a % 2 == 0){
        p = p + 1;

    }else{
        i = i + 1;

    }

    if(b % 2 == 0){
        p = p + 1;

    }else{
        i = i + 1;

    }

    if(c % 2 == 0){
        p = p + 1;

    }else{
        i = i + 1;

    }

    if(d % 2 == 0){
        p = p + 1;

    }else{
        i = i + 1;

    }

    if(e % 2 == 0){
        p = p + 1;

    }else{
        i = i + 1;

    }

    if(a > 0){
        po = po + 1;

    }
    if(a < 0){
        n = n + 1;

    }

    if(b > 0){
        po = po + 1;

    }
    if(b < 0){
        n = n + 1;

    }
    
    if(c > 0){
        po = po + 1;

    }
    if(c < 0){
        n = n + 1;

    }
    
    if(d > 0){
        po = po + 1;

    }
    if(d < 0){
        n = n + 1;

    }
    
    if(e > 0){
        po = po + 1;

    }
    if(e < 0){
        n = n + 1;

    }

    printf("%d valor(es) par(es)\n", p);
    printf("%d valor(es) impar(es)\n", i);
    printf("%d valor(es) positivo(s)\n", po);
    printf("%d valor(es) negativo(s)\n", n);

}