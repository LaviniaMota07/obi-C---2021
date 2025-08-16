#include <stdio.h>

int main (){
    int N, c = 0;
    scanf("%d", &N);

    while(c < N){
        printf("Ho");
        ++c;
        if (c < N) {
            printf(" ");
        } else {
            printf("!\n");
        }
    }
}