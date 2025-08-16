#include <stdio.h>

int main () {
    int N, i;
    scanf("%d", &N);
    //int x[N];
    int x[50];

    for (i = 0; i < N; ++i) {
        scanf("%d", &x[i]);
    }

    for (i = 0; i < N; ++i) {
        int primo = 1;
        int a;
        for (a = 2; a < x[i]; ++a) {
            if (x[i] % a == 0) {
                primo = 0;
                break;
            }
        }
        if (primo) {
            printf("%d eh primo\n", x[i]);
        } else {
            printf("%d nao eh primo\n", x[i]);
        }
    }

    return 0;
 
}