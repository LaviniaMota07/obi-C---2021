#include <stdio.h>

// Dado um média x, imprima se o aluno está reprovado ou não
// Operador de negação: !
// Else: senão

int main (){
    float media;
    scanf("%f", &media);
    if (media >=7){
        printf("Aprovado\n");
    } else {
        printf("Nao aprovado\n");
    }
}