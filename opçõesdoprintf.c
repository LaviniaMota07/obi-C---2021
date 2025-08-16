#include <stdio.h>
/*
Caracteres especiais:
\n - Nova linha
\t - Tabulação(tab)
\ - Não muda nada
\\ = \
% - Valor
%% - %

Alinhamento:
%[x]d a direita com x espaços
%[-x]d a esquerda com x espaços
%[0x]d a direita com x espaços

Definir precisão:
%.[x]f Define precisão como x

Imprimir inteiros em Hexadecimal ou Octal:
%o - Octal
%x - Hexadecimal minúsculo
%X - Hexadecimal maiúsculo

*/
int main (){
    float a=267.800;
    printf("%-2f\n", a);
}