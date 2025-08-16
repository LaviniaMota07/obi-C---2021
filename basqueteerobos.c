#include <stdio.h>

int main (){
    int d;
    scanf("%d", &d);

    if (0 <= d && d <= 2000){
        if (d <= 800){
            printf("1\n");

        }
        if (800 < d && d <= 1400){
            printf("2\n");

        }
        if (1400 < d && d <= 2000){
            printf("3\n");

        }
    
    }
    
}