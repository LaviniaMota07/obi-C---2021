#include <stdio.h>

int main (){
    int N, n, c = 0;
    int a, b;
    scanf("%d", &N);
    a = 0;
    b = 0;

    while(N > c){
        scanf("%d", &n);
        ++c;

        if(n == 1)
            a=!a;
        
        if(n == 2){
            a=!a;
            b=!b;
        }
    }
    printf("%d\n%d", a, b);

}