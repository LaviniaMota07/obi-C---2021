#include <stdio.h>

int main (){
    int L, D, K, P, s, x, y;
    scanf("%d %d", &L, &D);
    scanf("%d %d", &K, &P);
    s = K * L;
    //s = (K * L) + (L / D) * P;

    y = 0;
    x = L;
    while(x >= D){
            s = s + P;
            //y = y + 1;
        x = x - D;
    }
//    s = s + (y * P); 
    printf("%d\n", s);

}