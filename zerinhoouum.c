#include <stdio.h>

int main () {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c){
        printf("*\n");

    }
    if (a == b && b != c){
        printf("C\n");

    }
    if (a == c && c != b){
        printf("B\n");

    }
    if (b == c && c != a){
        printf("A\n");

    }
}