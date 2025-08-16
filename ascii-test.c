#include <string.h>

int main(int argc, char const *argv[])
{
    char s[] = {'0', '1', '2', '\0' };
    printf("%s\n", s);
    for (int i = 0 ; i < strlen(s); ++i) {
        char c = s[i];
        printf(" %c", c);
        printf(" %d", c);
        int val = c - 48;
        printf(" %d\n", val);
    }
     return 0;
}
