#include <stdio.h>

int main (){
    int x, i, c = 0;
    scanf("%d", &x);

    for(i = x; c <= 5; ++i){
        if(i % 2 != 0){
            printf("%d\n", i);
            c++;
        }


    }

}