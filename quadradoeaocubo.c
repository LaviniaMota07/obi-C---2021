#include <stdio.h>

int main () {
    int i = 0, N, a = 0;
    scanf("%d", &N);

    for (i = 0; i < N; ++i) {
        ++a;
        printf("%d %d %d\n", a, a * a, a * a * a);
        
    }

    return 0; 
}


