#include <stdio.h>

int soma (int a, int b){
       return a + b;

}
    int menor (int a, int b){
        if(a <= b){
            return a;
        }else{
            return b;
        }
        
    }
    int main (){
        int x, y;
        scanf("%d %d", &x, &y);
        printf("%d\n", menor(x, y));

    }