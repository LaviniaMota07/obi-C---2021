#include <stdio.h>

int main () {
    int m[3][3];
    int s[3];
    int linha, coluna, i;

    for (int i = 0; i < 3; ++i) {
        s[i] = 0;
    }

    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            scanf("%d", &m[linha][coluna]);
        }
    }

    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            s[coluna] += m[linha][coluna];
        }
    }

    for (int i = 0; i < 3; ++i) {
        printf("Coluna %d: %d\n", i, s[i]);
        s[i] = 0;
    }

    return 0;
}