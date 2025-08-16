#include <stdio.h>

int main (){
    int b, c, soma;
    scanf("%d", &b);
    scanf("%d", &c);
    soma = b + c;

    if(soma % 2 == 0){
        printf("Bino\n");
        
    }else{
        printf("Cino\n");

    }
    
}