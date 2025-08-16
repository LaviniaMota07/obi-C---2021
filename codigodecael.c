#include<stdio.h>
int main(){
    int n=0;
    double h=0,s=0,sh=0;
    scanf("%d",&n);
    scanf("%lf",&h);
    scanf("%lf",&sh);

    if(h && sh >= 0){
        s=h*sh;
        printf("NUMBER = %d\n",n);
        printf("SALARY = U$ %.2lf\n",s);
    }

    return 0;
}