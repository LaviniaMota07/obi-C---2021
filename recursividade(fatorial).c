#include <stdio.h>

int fatorial(int n){
    //base
    if(n == 0){
        return 1;
    }
    // passo N! = N*(N - 1)!
    return n*fatorial(n - 1);
}

int main (){
    int n, fat;
    scanf("%d", &n);
    fat = fatorial(n);
    printf("%d\n", fat);

    return 0;
}