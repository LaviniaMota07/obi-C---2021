#include <stdio.h>
#include <math.h>

int main (){
    float N, resto;  
    int nota100, nota50, nota20, nota10, nota5, nota2, moeda1,
    moeda050, moeda025, moeda010, moeda005, moeda001;
    scanf("%f", &N);

    nota100 = N/100;
    resto = N-(nota100*100);
    printf("resto: %f\n", resto);

    nota50 = resto/50;
    resto = resto - (nota50*50);

    nota20 = resto/20;
    resto = resto - (nota20*20);

    nota10 = resto/10;
    resto = resto - (nota10*10);

    nota5 = resto/5;
    resto = resto - (nota5*5);

    nota2 = resto/2;
    resto = resto - (nota2*2);

    moeda1 = resto/1.00;
    resto = resto - (moeda1*1);

    moeda050 = resto/0.50;
    resto = resto - (moeda050*0.5);

    moeda025 = resto/0.25;
    resto = resto - (moeda025*0.25);

    moeda010 = resto/0.10;
    resto = resto - (moeda010*0.10);

    moeda005 = resto/0.05;
    resto = resto - (moeda005*0.05);

    moeda001 = round(resto/0.01);
    resto = resto - (moeda001*0.01);

    if(0<= N <=1000000.00){
        printf("NOTAS:\n");
        printf("%d nota(s) de R$ 100.00\n", nota100);
        printf("%d nota(s) de R$ 50.00\n", nota50);
        printf("%d nota(s) de R$ 20.00\n", nota20);
        printf("%d nota(s) de R$ 10.00\n", nota10);
        printf("%d nota(s) de R$ 5.00\n", nota5);
        printf("%d nota(s) de R$ 2.00\n", nota2);
        printf("MOEDAS:\n");
        printf("%d moeda(s) de R$ 1.00\n", moeda1);
        printf("%d moeda(s) de R$ 0.50\n", moeda050);
        printf("%d moeda(s) de R$ 0.25\n", moeda025);
        printf("%d moeda(s) de R$ 0.10\n", moeda010);
        printf("%d moeda(s) de R$ 0.05\n", moeda005);
        printf("%d moeda(s) de R$ 0.01\n", moeda001);

    }
    
}