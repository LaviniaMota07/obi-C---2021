#include <stdio.h>

int main (){
    int x[2], i = 0, ng, inter = 0,
    gremio = 0, empates = 0, grenais = 0;

    do {
        for (i = 0; i < 2; ++i) {
            scanf("%d", &x[i]);
        }
        ++grenais;

        if (x[0] > x[1]) {
            ++inter;
        } else if (x[0] < x[1]) {
            ++gremio;
        } else {
            ++empates;
        }

        printf("Novo grenal (1-sim 2-nao)\n");
        scanf("%d", &ng);        
    } while (ng == 1);
    
    printf("%d grenais\n", grenais);
    printf("Inter:%d\n", inter);
    printf("Gremio:%d\n", gremio);
    printf("Empates:%d\n", empates);

    if (inter > gremio) {
        printf("Inter venceu mais\n");
     } else if(inter < gremio) {
        printf("Gremio venceu mais\n");
    } else {
        printf("Nao houve vencedor\n");
    }
    return 0;    
}