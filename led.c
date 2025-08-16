#include <stdio.h>

int main(){
    int N, v, sum = 0, i;
    char base[10] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};

    scanf("%d", &N);
    for(i = 0;i < N;++i){
        scanf("%d", &v);
        sum = 0;
        do {
            int alg = v % 10;
            sum += base[alg];
            v = v / 10;
        } while (v > 0);

        printf("%d leds\n", sum);
    }

    return 0;
}