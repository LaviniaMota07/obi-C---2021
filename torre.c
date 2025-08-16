#include <stdio.h>

int main(){
  int t, l, c, maiors, peso;

  scanf("%d", &t);
  int m[3][3];
  //int m[t][t];

  for(l = 0;l < t; ++l){
    for(c = 0; c < t; ++c){
      scanf("%d", &m[l][c]);
    }
  }
 
  maiors = 0;
  for(l = 0;l < t;++l){
    for(c = 0;c < t;++c){
      peso = 0;
      for(int i = 0;i < t;++i){
        if (i != c) {
          peso += m[l][i];
        }
      }
      for(int i = 0;i < t;++i){
        if(i != l){
          peso += m[i][c];
        }
      }
      if (peso > maiors) {
        maiors = peso;
      }
    }
  }
  printf("%d\n", maiors);

  return 0;
}