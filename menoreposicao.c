#include <stdio.h>

int main (){
    int N, i, X[1010], menor = 0x3f3f3f3f, posmenor;
    scanf("%d", &N);

    for(i = 0; i < N; ++i){
        scanf("%d", &X[i]);

        if(i == 0 || X[i] < menor){
            menor = X[i];
            posmenor = i;
        }
    }

    printf("Menor valor: %d\n", menor);
    printf("Posicao: %d\n", posmenor);

}