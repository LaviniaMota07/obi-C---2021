#include <stdio.h>

int main(){

    int a, b, c, d, e, p;
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);
    p = 0;

    if(a % 2 == 0){
        p = p + 1;
    }
    if(b % 2 == 0){
        p = p + 1;
    }
    if(c % 2 == 0){
        p = p + 1;
    }
    if(d % 2 == 0){
        p = p + 1;
    }
    if(e % 2 == 0){
        p = p + 1;
    }

    printf("%d valores pares\n", p);

}