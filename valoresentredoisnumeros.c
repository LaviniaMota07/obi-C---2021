#include <stdio.h>

int main (){
    int A;
    int B;
    scanf("%d%d", &A, &B);

    while ( A < B){
        printf("%d ", A);
        A = A + 1;
    }
    

    while (A > B){
        printf("%d ", B);
        B = B + 1;
    }
    printf("%d ", A);
}