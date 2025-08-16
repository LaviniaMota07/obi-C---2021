#include <stdio.h>

int main(){
    int Q = 12, l, c, i = 0, qtd = 0;
    double m[12][12];
    //float m[Q][Q];
    double s = 0, media = 0;
    char T;
    scanf(" %c", &T);

    for(l = 0;l < Q;++l){
        for (c = 0;c < Q;++c) {
            scanf("%lf", &m[l][c]);
        }

    }

    for(l = 0; l < Q; ++l) {
        for(c = 0;c < Q; ++c) {
            if (c > l && c < (Q - l - 1)) {
                s += m[l][c];
                ++qtd;
            }
        }
    }

    media = (s / qtd);
    if(T == 'S'){
        printf("%.1lf\n", s);
    }
    if(T == 'M'){
        printf("%.1lf\n", media);
    }

    return 0;

}