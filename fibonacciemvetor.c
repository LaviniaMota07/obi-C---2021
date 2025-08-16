#include <stdio.h>

unsigned long long fibonacci1(unsigned long long n){
    if(n == 0){
        return 0ull;
    }
    if(n == 1){
        return 1ull; 
    }
    return fibonacci1(n - 1) + fibonacci1(n - 2);
}

unsigned long long fibonacci(unsigned long long n) {
    unsigned long long anterior = 0,
        proximo = 1,
        aux,
        i;
 
    if(n == 0) {
        return 0;

    } else if(n == 1) {
        return 1;
   
    } else {
        for(i = 2; i <= n; i++) {
            aux = proximo;
            proximo = anterior + proximo;
            anterior = aux;
        }
        return proximo;
    }
}

int main(){
    int T, i = 0;
    unsigned long long N, fib;
    scanf("%d", &T);

    for(i = 0; T > i; ++i){
        scanf("%llu", &N);
        
        fib = fibonacci(N);
        printf("Fib(%llu) = %llu\n", N, fib);

    }

}


