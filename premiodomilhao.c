#include <stdio.h>

int main (){
    int N, c = 0, A, soma = 0, dias = 0;
    scanf("%d", &N);

    while(c < N){
        scanf("%d", &A);
        ++c;

        if(soma < 1000000){
            soma = soma + A;
            dias = dias + 1;
        }

    }
    printf("%d\n", dias);

    

}