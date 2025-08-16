#include <stdio.h>

int main () {
    int R, A, B, somaa = 0, somab = 0, a = 0, i;

    while (1) {
        scanf("%d", &R);
        if (R == 0){
            break;
        }
        ++a;

        for (i = 0; i < R; ++i) {
            scanf("%d%d", &A, &B);
            somaa += A;
            somab += B;
        }
        printf("Teste %d\n", a);

        if (somaa > somab) {
            printf("Aldo\n");

        } else {
            printf("Beto\n");

        }
        printf("\n");
        somaa = 0;
        somab = 0;

    }

    return 0;
}
