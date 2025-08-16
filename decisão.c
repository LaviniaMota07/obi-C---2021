#include <stdio.h>

int main (){

    /*
    <menor
    >maior
    <= menor ou igual
    >maior ou igual
    == igual
    != diferente
    
    Verdade tem valor 0
    Falso tem valor 1

    if (condição){
        códigos
    }

     */

    int a;
    scanf("%d", &a);
    if (a%2==0){
        printf("Par\n");

    }

    if (a%2!=0){
        printf("Impar\n");
    }
}
