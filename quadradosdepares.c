#include <stdio.h>

int main (){
    int x, i, raiz;
    scanf("%d", &x);

    for(i = 2; i <= x; ++i){
        if(i % 2 == 0){
            raiz = i * i;
            printf("%d^2 = %d\n", i, raiz);

        }


    }
    
}