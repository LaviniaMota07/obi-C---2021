#include <stdio.h>

int main (){
    int s;

    do{
        scanf("%d", &s);
        if (s != 2002){
            printf("Senha Invalida\n");
        } else{
            break;
        }
    }while(1);
    printf("Acesso Permitido\n");

    
}