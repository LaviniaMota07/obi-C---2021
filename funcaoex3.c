#include <stdio.h>

    int soma(int a, int b){
        int s = a + b;
        return s;

    }
    int main (){
        int x, y;
        scanf("%d %d", &x, &y);
        printf("%d\n", soma(x, y));
    
    }
