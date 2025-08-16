#include <stdio.h>

int maisum (int *a){
    *a = *a + 1;
}

int main (){
    int a = 1;
    maisum(&a);
    printf("%d\n", a);

}