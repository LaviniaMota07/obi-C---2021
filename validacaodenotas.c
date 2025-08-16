#include <stdio.h>

int main (){
    int i = 0;
    double x[2], media = 0, soma = 0, nv = 0;

    for(i = 0; i < 2; ){
        scanf("%lf", &x[i]);

        if(x[i] <= 10 && x[i] >= 0){
            soma += x[i];
            ++nv;
            ++i;

        }else{
            printf("nota invalida\n");
        }

    }

    media = (soma / 2);
    printf("media = %.2lf\n", media);

    return 0;

}