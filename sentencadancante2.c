#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int isUpper(char c){
  return c >= 65 && c <= 90;
}

int isLower(char c){
  return c >= 97 && c <= 122;
}

char toUpper(char c){
    if(isLower(c)){
        return c - 32;
    }else{
        return c;
    }
}

char toLower(char c){
    if(isUpper(c)){
        return c + 32;
    }else{
        return c;
    }
}

int isLetter(char c){
    if(isUpper(c) || isLower(c)){
        return 1;
    }else{
        return 0;
    }
}

int main(){
  
    int t, upper;
    
    // while (1) {
        char c[50];
        // while(scanf(" %s", &c) != EOF){
        while(scanf("%[^\n]%*c", c) != EOF){
            t = strlen(c);
            upper = 1;
            int i;
            for(i = 0;i < t;++i){
                if(isLetter(c[i])){
                    if(upper){
                        c[i] = toUpper(c[i]);
                    }else{
                        c[i] = toLower(c[i]);
                    }
                    upper = !upper;
                }
            }
            printf("%s\n", c);
            fflush(stdin);
        }
    
    // }

    return 0;

    // a - z -> 97 a 122
    // A - Z -> 65 a 90
}