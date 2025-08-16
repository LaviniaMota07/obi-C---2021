#include <stdio.h>

int main (){
    int N, n, c = 0;
    scanf("%d", &N);

    while(N > c){
        scanf("%d", &n);
        ++c;
        
    if(n % 2 == 0 && n > 0){
        printf("EVEN POSITIVE\n");}

    if(n % 2 != 0 && n > 0){
        printf("ODD POSITIVE\n");}

    if(n %  2 == 0 && n < 0){
        printf("EVEN NEGATIVE\n");}

    if(n % 2 != 0 && n < 0){
        printf("ODD NEGATIVE\n");}

    if(n == 0){
        printf("NULL\n");}
    
    }


}