#include <stdio.h>

int main (){
    int T1, T2, T3;
    scanf("%d%d%d", &T1, &T2, &T3);

    if(1 < T1 < 1000 && 1 < T2 < 1000 && 1 < T3 < 1000){
        if(T1 > T2 && T2 > T3){
        printf("3\n2\n1\n");
        }
        if(T1 > T3 && T3 > T2){
        printf("2\n3\n1\n");
        }
        if(T2 > T1 && T1 > T3){
        printf("3\n1\n2\n");
        }
        if(T2 > T3 && T3 > T1){
        printf("1\n3\n2\n");
        }
        if(T3 > T1 && T1 > T2){
        printf("2\n1\n3\n");
        }
        if(T3 > T2 && T2 > T1){
        printf("1\n2\n3\n");
        }

    }
    
}