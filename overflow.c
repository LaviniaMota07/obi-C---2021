#include <stdio.h>

int main (){
    int N, P, Q, s, m;
    char C;
    scanf("%d\n%d %c %d", &N, &P, &C, &Q);

    if (C == '+'){
        s = P + Q;
        if(s > N){
            printf("OVERFLOW\n");

        }else{
            printf("OK\n");
        }
        
    }
    if(C == '*'){
        m = P * Q;
        if(m > N){
            printf("OVERFLOW\n");

        }else{
            printf("OK\n");
        }
    }

}