#include <stdio.h>

int main () {
    int a, m;
    scanf("%d\n%d", &a, &m);

    if (a + m <= 50 && a + m > 0){
        printf("S\n");

    }else{
        printf("N\n");
    }

}