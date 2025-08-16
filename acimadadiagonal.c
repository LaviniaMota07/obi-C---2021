#include <stdio.h>
#include <string.h>

int main () {
    int Q = 12, l, c, i, qtd = 0;
    float m[12][12];
    //float m[Q][Q];
    float s = 0, media = 0;
    char T;
    scanf(" %c", &T);

    for (l = 0; l < Q; ++l) {
        for (c = 0; c < Q; ++c) {
            scanf("%f", &m[l][c]);
        }
    }

    for (l = 0; l < Q; ++l) {
        for (c = 0; c < Q; ++c) {
            if (c > l) {
                s += m[l][c];
                qtd++;
            }
        }
    }

    media = (s / qtd);
    if (T == 'S') {
        printf("%.1f\n", s);
    }
    if (T == 'M') {
        printf("%.1f\n", media);
    }

    return 0;

}