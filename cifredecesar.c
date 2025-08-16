#include <stdio.h>
#include <string.h>

int N, i, j;
int main(){
    scanf("%d", &N);

    for(i = 0;i < N;++i){
      char p[50];
      int desloc;
      scanf("%s", p);
      scanf("%d", &desloc);
      int tamanho = strlen(p);

      for(j = 0;j < tamanho;++j){
        int posicao = p[j] -'A';
        int novapos = posicao - desloc;
        int corrigido = (novapos+26) % 26;
        char novaletra = 'A' + corrigido;
        p[j] = novaletra;
      }
      printf("%s\n", p);
    }
  return 0;
}
