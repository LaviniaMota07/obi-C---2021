#include <stdio.h>

int main () {
    int x, y;
    for (;x != y;) {    
        scanf("%d %d", &x, &y);
        if (x > y) {
            printf("Decrescente\n");
        }
        if (x < y) {
            printf("Crescente\n");
        }
    }
}
    