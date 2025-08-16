#include <stdio.h>

int main () {
    int T;
    scanf("%d", &T);
    int m[3][3], sc[3], sl[3];
    //int m[T][T];
    int linha, coluna, i;
    //int sc[T], sl[T];
    int somad1 = 0, somad2 = 0;

    for (int i = 0; i < T; ++i) {
        sc[i] = 0;
        sl[i] = 0;
    }

    for (linha = 0; linha < T; linha++) {
        for (coluna = 0; coluna < T; coluna++) {
            scanf("%d", &m[linha][coluna]);
        }
    }

    for (linha = 0; linha < T; linha++) {
        for (coluna = 0; coluna < T; coluna++) {
            sc[coluna] += m[linha][coluna];
            sl[linha] += m[linha][coluna];
        }
    }


    for (int i = 0; i < T; ++i) {
       somad1 += m[i][i];
       somad2 += m[i][T - (i + 1)];
    }

    int igual = 1;
    for (int i = 1; i < T; ++i) {
        if (sc[0] != sc[i] || sl[0] != sl[i]) {
            igual = 0;
            break;
        }
    }
    if (sc[0] != sl[0]) {
        igual = 0;
    }
    if (somad1 != somad2 || somad1 != sc[0]) {
        igual = 0;
    }
    
    if (igual) {
        printf("%d\n", somad1);

    } else {
        printf("-1\n");
        
    }

    return 0;

}