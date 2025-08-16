#include <stdio.h>

int main (){
    int N, c = 0, n, i = 0, o = 0;
    scanf("%d", &N);

    while(N > c){
        scanf("%d", &n);
        ++c;

        if(n >= 10 && n <= 20){
            i = i + 1;

        }else{
            o = o + 1;
        }
    }
    printf("%d in\n", i);
    printf("%d out\n", o);
}