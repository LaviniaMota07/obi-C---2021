#include <stdio.h>

int soma(int a, int b){
    int s = a + b;
    return s;
}

int main (){
    int x = soma(2, 3);
    printf("%d\n", x);
}
