#include <stdio.h>

int main (){
    int x, v[10], y = 0;

    for(int i = 0; i < 10; ++i){
        scanf("%d ", &v[i]);

    }
    scanf("%d", &x);

    for(int i = 0; i < 10; ++i){
        if(x == v[i]){
            ++y;
        }
    }

    if(y != 0){
        printf("SIM\n");

    }
    else{
        printf("NAO\n");
   }
}