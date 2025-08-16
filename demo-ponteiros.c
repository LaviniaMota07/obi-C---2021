int main(int argc, char const *argv[])
{
    int N = 2;
    minhaFuncao(&N);
    printf("%d", N);
    return 0;
}

int minhaFuncao(int *n) {
    *n = *n * 2;
}