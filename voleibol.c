#include <stdio.h>

int main () {
    double S, B, A, S1, B1, A1,
    s = 0, b = 0, a = 0, s1 = 0, b1 = 0, a1 = 0,
    percts, perctb, percta;

    int N, i;
    scanf("%d", &N);
    char nome[50];

    for (i = 0; i < N; ++i) {
        scanf("%s", &nome);
        scanf("%lf %lf %lf", &S, &B, &A);
        s += S;
        b += B;
        a += A;
        scanf("%lf %lf %lf", &S1, &B1, &A1);
        s1 += S1;
        b1 += B1;
        a1 += A1;
    }

    percts = (s1 / s) * 100;
    perctb = (b1 / b) * 100;
    percta = (a1 / a) * 100;

    printf("Pontos de Saque: %.2lf %%.\n", percts);
    printf("Pontos de Bloqueio: %.2lf %%.\n", perctb);
    printf("Pontos de Ataque: %.2lf %%.\n", percta);

    return 0;

}