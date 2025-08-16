#include <stdio.h>

int main (){
    int N, i, x[1000], vezes = 0;
    scanf("%d", &N);
    //int x[N]; (essa linha é a certa, "x[1000]" não passa)
    scanf("%d", &x[0]);
    scanf("%d", &x[1]);

    for(i = 2; i < N; ++i){
        scanf("%d", &x[i]);

        if(x[i - 2] == 1 && x[i - 1] == 0 && x[i] == 0){
            ++vezes;
        }
    }
    printf("%d\n", vezes);

}