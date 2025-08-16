#include <stdio.h>

/*int main () {
    int m[2][3];
    int linha, coluna;
    m[0][0] = 1;
    m[0][1] = 2;
    m[0][2] = 3;
    m[1][0] = 4;
    m[1][1] = 5;
    m[1][2] = 6;
    for (linha = 0; linha < 2; ++linha) {
        for (coluna = 0; coluna <
        
         3; ++coluna) {
            scanf("%d", &m[linha][coluna]);
        }
    }
    for (linha = 0; linha < 2; ++linha) {
        for (coluna = 0; coluna < 3; ++coluna) {
            printf("%d", m[linha][coluna]);
        }
        printf("\n");
    }

}*/

int main () {
    int m[2][3];
    int linha, coluna, i;
    m[0][0] = 1;
    m[0][1] = 2;
    m[0][2] = 3;
    m[1][0] = 4;
    m[1][1] = 5;
    m[1][2] = 6;

    for (i = 0; i < 6; ++i) {
        scanf("%d", &m[linha]+i);
    }
    for (linha = 0; linha < 2; ++linha) {
        for (coluna = 0; coluna < 3; ++coluna) {
            printf("%d", m[linha][coluna]);
        }
        printf("\n");
    }

}

