#include <stdio.h>

int main (){
    int N, L, C, S = 0, c = 0;
    scanf("%d", &N);

    while(N > c){
        scanf("%d%d", &L, &C);
        ++c;

        if(L > C){
            S = S + C;
        }
    }
    printf("%d\n", S);

}