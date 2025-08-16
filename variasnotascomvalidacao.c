#include <stdio.h>

int main (){
    int i = 0;
    double x[2];
    int nc = 1;

    while(nc == 1){
        double media = 0, soma = 0;
        for(i = 0; i < 2; ){
            scanf("%lf", &x[i]);

            if(x[i] <= 10 && x[i] >= 0){
                soma += x[i];
                ++i;
            }else{
                printf("nota invalida\n");
            }
        }

        media = (soma / 2);
        printf("media = %.2lf\n", media);

        do {
            printf("novo calculo (1-sim 2-nao)\n");
            scanf("%d", &nc);
        } while(nc < 1 || nc > 2);
    }
    
    return 0;

}