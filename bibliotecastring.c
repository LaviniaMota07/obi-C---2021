#include <stdio.h>
#include <string.h>


//strlen:
int main () {
    char nome[20] = "abcabc";
    printf("%d\n", strlen(nome));
}

//strcpy
int main () {
    char n1[20] = "abcabc";
    char n2;
    strcpy(n1, n2); //n1 = n2
    printf("%s\n", n2);

}

//stremcp
int main () {
    char n1[20] = "abcabc";
    char n2[20] = "abcabc";

    if (stremcp(n1, n2)) {
        printf("Strings iguais\n");
    }
}

//strcat
int main () {
    char n1[20] = "banana";
    strcat(n1, "da terra");
    printf("%s\n", n1);
}

//strstr
int main () {
    char n1[20] = "Lavínia";
    if (strstr(n1, "xx") == 0) {
        printf("Nao tem\n");
    } else {
        printf("Tem\n");
    }
}