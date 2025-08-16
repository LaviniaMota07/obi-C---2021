#include <stdio.h>

int main (){
    float a, b, c, d, e, f, j, media;
    int s;
    scanf("%f%f%f%f%f%f", &a, &b, &c, &d, &e, &f);
    s = 0;
    j = 0;

    if(a > 0){
        s = s + 1;
        j = j + a;
    }
    if(b > 0){
        s = s + 1;
        j = j + b;
    }
    if(c > 0){
        s = s + 1;
        j = j + c;
    }
    if(d > 0){
        s = s + 1;
        j = j + d;
    }
    if(e > 0){
        s = s + 1;
        j = j + e;
    }
    if(f > 0){
        s = s + 1;
        j = j + f;
    }
    media = j / s;
    printf("%d valores positivos\n", s);
    printf("%.1f\n", media);
    
}