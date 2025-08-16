#include <stdio.h>

int main (){
    int N, i = 0; 
    int somacoelho = 0, somarato = 0, somasapo = 0;
    double total = 0, psapo, prato, pcoelho;
    scanf("%d", &N);
    int x[50]; char c[50];
    //int x[N]; char c[N];

    for(i = 0; i < N; ++i){
        scanf("%d %c", &x[i], &c[i]);
    }

    for(i = 0; i < N; ++i){
        if(x[i] >= 1 && x[i] <= 15){
            if(c[i] == 'C'){
                somacoelho += x[i];
            }

            if(c[i] == 'R'){
                somarato += x[i];
            }

            if(c[i] == 'S'){
                somasapo += x[i];
            }
        }

    }
    
    total = somacoelho + somarato + somasapo;
    pcoelho = (somacoelho / total) * 100;
    psapo = (somasapo / total) * 100;
    prato = (somarato / total) * 100;

    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", somacoelho);
    printf("Total de ratos: %d\n", somarato);
    printf("Total de sapos: %d\n", somasapo);
    printf("Percentual de coelhos: %.2lf %%\n", pcoelho);
    printf("Percentual de ratos: %.2lf %%\n", prato);
    printf("Percentual de sapos: %.2lf %%\n", psapo);

    return 0;
   
}