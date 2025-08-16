#include <stdio.h>

int main (){
    float a, b, c, d, e, f;
    int s;
    scanf("%d%d%d%d%d%d", &a, &b, &c, &d, &e, &f);
    s = 0;

    if(a && b && c && d && e && f != 0){

        if(a > 0){
            s = s + 1;
        }
        if(b > 0){
            s = s + 1;
        }
        if(c > 0){
            s = s + 1;
        }
        if(d > 0){
            s = s + 1;
        }
        if(e > 0){
            s = s + 1;
        }
        if(f > 0){
            s = s + 1;
        }
        printf("%d valores positivos\n", s);


    }
        
    
}