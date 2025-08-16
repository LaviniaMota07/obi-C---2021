#include <stdio.h>

int main () {
    int N;
    float media, soma = 0, q = 0;

    while (1) {
        scanf("%d", &N);
        if (N < 0) {
            break;
        } 
        ++q;
        soma += N;
    }

    media =  soma / q;
    printf("%.2f\n", media);

    return 0;
}