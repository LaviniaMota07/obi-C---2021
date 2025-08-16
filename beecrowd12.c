#include <stdio.h>

int main (){
    int n, i;
    scanf("%d\n", &n);

    for (i = 0; i < n; ++i) {
        int x, y;
        scanf("%d %d", &x, &y);

        int j, p, u, s = 0;
        if (x < y) {
            p = x;
            u = y;
        } else {
            p = y;
            u = x;
        }
        for (j = p+1; j < u; ++j) {
            if (j % 2 != 0) {
                s+=j;
            }
        }
        printf("%d\n", s);
    }

}