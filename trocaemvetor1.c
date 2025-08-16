#include <stdio.h>

int main (){
    int v[20], i, y;

    for(i = 19; i >= 0; --i){
        scanf("%d", &v[i]);
        
    }

    for(i = 0; i <= 19; ++i){
        printf("N[%d] = %d\n", i, v[i]);

    }

}