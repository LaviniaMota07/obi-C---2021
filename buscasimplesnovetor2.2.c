#include <stdio.h>

int main (){
    int x, v[10], p[10], vezes = 0;

    for(int i = 0; i < 10; ++i){
        scanf("%d ", &v[i]);

    }
    scanf("%d", &x);

    for(int i = 0; i < 10; ++i){
        if(x == v[i]){
            p[vezes] = i;
            ++vezes;
        }
    }

    if(vezes != 0){
        printf("%d\n", vezes);
        for(int i = 0; i < vezes; ++i){
            printf("%d ", p[i]);
        }
    }
    else {
        printf("Mia x\n");
   }
}