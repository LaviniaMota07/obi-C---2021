#include <stdio.h>

int main () {
    int m[3][3];
    int linha, coluna, i;
    int somad1 = 0, somad2 = 0;

    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            scanf("%d", &m[linha][coluna]);
        }
    }

    somad1 = m[0][0] + m[1][1] + m[2][2];
    somad2 = m[0][2] + m[1][1] + m[2][0];

    printf("Diagonal principal: %d\n", somad1);
    printf("Diagonal secundaria: %d\n", somad2);
}