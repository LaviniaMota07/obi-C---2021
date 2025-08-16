#include <stdio.h>

int N, i, ante, seq, soma, maior;

int main(){
  scanf("%d%d", &N, &ante);
  soma = 1;

while(N > 1){
    scanf("%d", &seq);

    if(ante == seq) soma++;
    else if(soma > maior) maior += soma;
    soma = 1;
    ante = seq;
    
    N--;
  }
  
  if(soma > maior) maior += soma;
  printf("%d\n", maior);

  return 0;

}