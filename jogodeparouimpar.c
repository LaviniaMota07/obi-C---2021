#include <stdio.h>

int main (){
    int p, d1, d2;
    scanf("%d\n%d\n%d", &p, &d1, &d2);
    int soma = d1 + d2;
    
        if (p == 0){
            if(soma % 2 == 0){
                printf("0\n");

            }else{
                printf("1\n");
            }
        }
        if(p == 1){
            if(soma % 2 == 0){
                printf("1\n");

            }else{
                printf("0\n");
            }
        }
        


}
    


    

