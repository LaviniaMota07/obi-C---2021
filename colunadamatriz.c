#include <stdio.h>
#include <string.h>

int main () {
    int Q = 12;
    float m[12][12];
    // float m[Q][Q];
    float media = 0, somal[12];
    //float somal[Q];
    int linha, coluna, L, i;
    char T;
    scanf("%d", &L);
    scanf(" %c", &T);

    for (i = 0; i < Q; ++i) {
        somal[i] = 0;
    }

    for (linha = 0; linha < Q; ++linha) {
        for (coluna = 0; coluna < Q; ++coluna) {
            scanf("%f", &m[linha][coluna]);
        }
    }

    for (linha = 0; linha < Q; ++linha) {
        for (coluna = 0; coluna < Q; ++coluna) {
            somal[coluna] += m[linha][L];
        }
    }

    media = (somal[L] / Q);
    if (T == 'S') {
        printf("%.1f\n", somal[L]);

    } 
    if (T == 'M') {
        printf("%.1f\n", media);
    }

    return 0;
}