#include <stdio.h>

int main (){
    /*
    Continue -> Vá para próxima interação
    Break -> Termina um laço de repetição*/

    int i;
    for (i = 0; i < 6; i++){
        if (i == 2){
            break;
        }
        printf("%d\n", i);
    }

}