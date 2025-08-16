#include <stdio.h>
#include <math.h>

int main (){
    int N, c = 0;
    float n;
    scanf("%d", &N);

    while(N > c){
        scanf("%f", &n);
        ++c;

        if(n >= 0){
            printf("%.4f\n", sqrt(n));
        }

    }   
    
}