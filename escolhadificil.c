#include <stdio.h>

int main (){
    int Ca, Ba, Pa;
    int Cr, Br, Pr;
    int sc, sb, sp, st;
    scanf("%d %d %d", &Ca, &Ba, &Pa);
    scanf("%d %d %d", &Cr, &Br, &Pr);


    if(Ca < Cr){
        sc =  Cr - Ca;

    }
    if(Ba < Br){
        sb = Br - Ba;

    }
    if(Pa < Pr){
        sp = Pr - Pa;

    } 
    if(Ca > Cr || Ca == Cr){
        sc = 0;
    
    }
    if(Ba > Br || Ba == Br){
        sb = 0;

    }
    if(Pa > Pr || Pa == Pr){
        sp = 0;

    }
    st = sc + sb + sp;
    printf("%d\n", st);

}