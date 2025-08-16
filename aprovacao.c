#include <stdio.h>

int main (){
    double N1, N2, N3, N4, media, mediaf, notaex;

    scanf("%lf %lf %lf %lf", &N1, &N2, &N3, &N4);
    media = ((N1*2) + (N2*3) + (N3*4) + (N4*1))/10;

    
    if(media >= 7.0){
        printf("Media: %.1lf\nAluno aprovado.\n", media);

    }

    if(media < 5.0 && media > 0.0){
        printf("Media: %.1lf\nAluno reprovado.\n", media);
    }

    if(media > 5.0 && media < 6.9){
        scanf("%lf", &notaex);
        mediaf = (notaex + media)/2;
        printf("Media: %.1lf\nAluno em exame.\nNota do exame: %1.1lf\n", media, notaex);
        if(mediaf >= 5.0){
            printf("Aluno aprovado.\nMedia final: %1.1lf\n", mediaf);

        }else{
            printf("Aluno reprovado.\nMedia final: %1.1lf\n", mediaf);
        }
    }
}