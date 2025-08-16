#include <stdio.h>

char *op(int b, int c)
{
    int soma = b + c;
    if (soma % 2 == 0)
    {
        return "Bino";
    }
    else
    {
        return "Cino";
    }
}

int main()
{
    int b, c;
    scanf("%d", &b);
    scanf("%d", &c);
    printf("%s\n", op(b, c));
}