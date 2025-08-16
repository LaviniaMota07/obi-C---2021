#include <stdio.h>

int main (){
    int x, v[10], vezes = 0, indices;

    for(int i = 0; i < 10; ++i){
        scanf("%d ", &v[i]);
    }
    scanf("%d", &x);

    for(int i = 0; i < 10; ++i){
        if(x == v[i]){
            ++vezes;
        }
    }

    if(vezes != 0){
        printf("%d\n", vezes);

        for(int i = 0; i < 10; ++i){
            if(x == v[i]){
                printf("%d ", i);
            }
        }
    }
    else{
        printf("Mia x\n");
   }
}