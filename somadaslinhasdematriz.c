#include <stdio.h>

int main () {
    int m[3][3];
    int linha, coluna, i;
    int soma0 = 0, soma1 = 0, soma2 = 0;

    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            scanf("%d", &m[linha][coluna]);
        }
    }

    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            if (linha == 0) {
                soma0 += m[linha][coluna];
            }
            if (linha == 1) {
                soma1 += m[linha][coluna];
            }
            if (linha == 2) {
                soma2 += m[linha][coluna];
            }
        }
    }

    printf("Linha 0: %d\n", soma0);
    printf("Linha 1: %d\n", soma1);
    printf("Linha 2: %d\n", soma2);

    return 0;
}