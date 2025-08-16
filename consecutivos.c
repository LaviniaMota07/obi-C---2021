#include <stdio.h>

int main (){
    int N, maiorp = 0, p = 1, v, i = 0, ant;
    scanf("%d", &N);

    while(i < N){
        scanf("%d", &v);
        ++i;

        if(v == ant){
            p = p + 1;
            
        }else{
            p = 1;
        }

        if(p > maiorp){
            maiorp = p;
        }

        ant = v;
    }
    printf("%d\n", maiorp);
}