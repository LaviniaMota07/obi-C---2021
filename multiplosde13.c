#include <stdio.h>

int main () {
    int x, y, ini, fim, i, soma = 0;
    scanf("%d%d", &x, &y);

    if (x < y) {
        ini = x;
        fim = y;
    } else {
        ini = y;
        fim = x;
    }
    for (i = ini; i <= fim; ++i) {
        if (i % 13 != 0) {
            soma += i;
        }
    }
    printf("%d\n", soma);

    return 0;
}