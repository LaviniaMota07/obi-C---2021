#include <stdio.h>

int main(){
  int i, t, l, c, maiors;

  scanf("%d", &t);
  int m[3][3], soma_l[3], soma_c[3];
  //int m[t][t], soma_l[t], soma_c[t];


  for (i = 0; i < t; ++i) {
    soma_l[i] = 0;
    soma_c[i] = 0;
  }

  for(l = 0;l < t; ++l){
    for(c = 0; c < t; ++c){
      scanf("%d", &m[l][c]);
    }
  }
  
  for(l = 0;l < t;++l){
    for(c = 0;c < t;++c){
      soma_l[l] += m[l][c];
      soma_c[c] += m[l][c];
    }
  }

  maiors = 0;
  for(l = 0;l < t;++l){
    for(c = 0;c < t;++c){
      int peso = soma_l[l] + soma_c[c] - (m[l][c] * 2);

      if(peso > maiors){
        maiors = peso;
      }
    }
  }
  printf("%d\n", maiors);

  return 0;
}