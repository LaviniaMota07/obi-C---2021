#include <stdio.h>

int main (){
    int N[1000], T, x = 0, i;
    scanf("%d", &T);

    for(i = 0; i < 1000; ++i){
        N[i] = x;
        ++x;
        if (x == T) {
            x = 0;
        }
    }

    for(i = 0; i < 1000; ++i){
        printf("N[%d] = %d\n", i, N[i]);
    }

}