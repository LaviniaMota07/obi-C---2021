#include <stdio.h>

int main (){
    int N[10], v, i = 0;

    scanf("%d", &v);
    for(i = 0; i < 10; ++i){
        N[i] = v;
        v = v * 2;
    }
    
    for(i = 0; i < 10; ++i){
        printf("N[%d] = %d\n", i, N[i]);
    }
}