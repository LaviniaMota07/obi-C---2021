#include <stdio.h>

int main (){
    
    int a, b, d;
    scanf("%d %d", &a, &b);

    if(a > b){
        d = a%b;
        
        if(d==0){
            printf("Sao Multiplos\n");

        }else{
            printf("Nao sao Multiplos\n");
        }
    }
    else{
        d = b%a;
        if (d==0){
            printf("Sao Multiplos\n");
        }
        else{
            printf("Nao sao Multiplos\n");
        }
    }
    
}