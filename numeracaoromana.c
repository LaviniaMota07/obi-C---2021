#include <stdio.h>
#include <string.h>

int i, n;

int main()
{
    int maiores[] = {10, 50, 100, 500, 1000};
    char maiores_r[] = {'X', 'L', 'C', 'D', 'M'};
    int t_maiores = 5;
    char *unidades_r[] = {"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"};
    int t_unidades = 9;
    int div, resto, pos_maior = 4;

    scanf("%d", &n);
    while (n > 0)  {
        if (pos_maior >= 0) {
            div = n / maiores[pos_maior];
            resto = n % maiores[pos_maior];

            if (div > 0) {
                if (pos_maior > 0 && (n / maiores[pos_maior - 1]) == 9)
                {
                    printf("%c%c", maiores_r[pos_maior - 1], maiores_r[pos_maior + 1]);
                    resto = n - (9 * maiores[pos_maior - 1]);
                }
                else if (div == 4)
                {
                    printf("%c%c", maiores_r[pos_maior], maiores_r[pos_maior + 1]);
                }
                else
                {
                    for (i = 0; i < div; ++i)
                    {
                        printf("%c", maiores_r[pos_maior]);
                    }
                }
            }
            pos_maior--;
            n = resto;
        }
        else
        {
            printf("%s", unidades_r[n - 1]);
            break;
        }
    }
    return 0;
}