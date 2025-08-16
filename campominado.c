#include <stdio.h>

int main (){
    int N, x[55], soma;
    scanf("%d", &N);

    for(int i = 0; i < N; ++i){
        scanf("%d", &x[i]);
    }
    
    for(int i = 0; i < N; ++i){
        soma = x[i];
        if(i > 0){
            soma += x[i - 1];
        }

        if(i < N - 1){
            soma += x[i + 1];
        }
        printf("%d\n", soma);

    }

}