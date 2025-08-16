#include <stdio.h>

int main () {
    char a;
    double x, y, r;
    scanf("%c", &a);
	scanf("%lf %lf", &x, &y);

    if(a == 'M'){
        r = x*y;
        printf("%.2lf", r);
    } else if(a == 'D') {
        r = x/y;
        printf("%.2lf", r);
    }

}