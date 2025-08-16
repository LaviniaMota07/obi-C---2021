#include <stdio.h>

int main (){
    int cv, ce, cs, fv, fe, fs, v1, v2, e1, e2, p1, p2, mc;
    scanf("%d%d%d%d%d%d", &cv, &ce, &cs, &fv, &fe, &fs);

    v1 = cv * 3;
    v2 = fv * 3;

    e1 = ce * 1;
    e2 = fe * 1;

    p1 = v1 + e1;
    p2 = v2 + e2;

    if(p1 > p2){
        mc = 'C';

    }else{
        mc = 'F';
    }

    if(p1 == p2){
        if(cs == fs){
            mc = '=';
        }

        if(cs > fs){
            mc = 'C';
        }
        
        if(cs < fs){
            mc = 'F';
        }
    }
    printf("%c", mc);

}