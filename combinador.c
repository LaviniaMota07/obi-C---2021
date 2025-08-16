#include <math.h>
#include <stdio.h>
#include <string.h>

int main(){
    int N, i;
    char str1[50], str2[50], str3[100], c;

    scanf("%d", &N);
    for(i = 0; i < N; ++i){
        scanf("%s", &str1);
        scanf("%s", &str2);
        int size1 = strlen(str1);
        int size2 = strlen(str2);
        int size3 = size1 + size2;
        int i1 = 0, i2 = 0, j;

        for (j = 0; j < size3; ++j) {
            if (i1 < size1 && (j % 2 == 0 || i2 >= size2)) {
                str3[j] = str1[i1++];
            } else if (i2 < size2 && (j % 2 == 1 || i1 >= size1)) {
                str3[j] = str2[i2++];
            }
        }
        str3[size3] = '\0';
        printf("%s\n", str3);
    }
    return 0;
    
}