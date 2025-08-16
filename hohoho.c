#include <stdio.h>

int main (){
    int N, c = 0;
    scanf("%d", &N);

    while(c < N){
        if(c == N - 1){
            printf("Ho");
        } else {
            printf("Ho ");
        }
        ++c;


    }
    if(N != 0){
        printf("!\n");
    }
}