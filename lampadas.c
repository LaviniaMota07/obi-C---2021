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

        if(n == 1){
            if(a == 0){
                a = 1;
            }
            else{
                a = 0;
            }
        }
        
        if(n == 2){
            if(a == 0){
                a = 1;

            }else{
                a = 0;
            }

            if(b == 0){
                b = 1;

            }else{
                b = 0;
            }

            
        }
    }
    printf("%d\n%d", a, b);

}