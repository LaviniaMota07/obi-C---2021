#include <stdio.h>

int op(int b, int c){
    int soma = b + c;
    if(soma % 2 == 0){
        printf("Bino\n");

    }else{
        printf("Cino\n");
    }
}

int main(){
    int b , c;
    scanf("%d", &b);
    scanf("%d", &c);
    op(b, c);
}