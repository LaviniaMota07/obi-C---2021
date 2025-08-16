#include <stdio.h>
#include <string.h>

int main() {
  int N, i, sum, size, j;
  int base[50] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};
  char v[100];
  scanf("%d", &N);

  for(i = 0;i < N;++i){
    scanf("%s", &v);
    size = strlen(v);

    sum = 0;
    for(j = 0;j < size;++j){
      char t = v[j];
      int x = t - '0';
      sum += base[x];
    }
    printf("%d leds\n", sum);
  }

  return 0;
}