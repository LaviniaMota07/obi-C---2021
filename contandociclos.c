#include <stdio.h>

int main (){
    int N, x, y;

    for(x = 1; N != -1; ++x){
        scanf("%d", &N);
        y = N/2;

        if(N != -1){
            printf("Experiment %d: %d full cycle(s)\n", x, y);
        }
        
    }
}
