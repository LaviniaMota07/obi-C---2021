#include <stdio.h>

unsigned long long calls;

unsigned long long fibonacci(unsigned long long n){
    if(n == 0){
        return 0ull;
    }
    if(n == 1){
        return 1ull; 
    }
    calls += 2;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(){
    int T, i = 0;
    unsigned long long N, fib;
    scanf("%d", &T);

    for(i = 0; T > i; ++i){
        scanf("%llu", &N);

        calls = 0;        
        fib = fibonacci(N);
        printf("fib(%llu) = %llu calls = %llu\n", N, calls, fib);
    }

    return 0;

}