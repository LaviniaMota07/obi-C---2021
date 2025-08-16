#include <stdio.h>

int main (){
    int a, b, duracao;
    scanf("%d %d", &a, &b);

    if (b <= a) {
        b+=24;
    }
    duracao = b - a;
    printf("O JOGO DUROU %d HORA(S)\n", duracao);
/*
    if (a > b){
        duracao = (b - a) + 24;
        printf("O JOGO DUROU %d HORA(s)\n", duracao);

    }
    if (a < b){
        duracao = b - a;
        printf("O JOGO DUROU %d HORA(S)\n", duracao);
    }
    if (a==b){
        duracao = 24;
        printf("O JOGO DUROU 24 HORA(S)\n", duracao);
    }*/
}