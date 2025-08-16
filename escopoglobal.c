#include <stdio.h>

int global = 1;
int imprimir(){
    int global = 5;
    printf("Global %d\n", global);
}

int main (){
    imprimir();
    printf("Global %d\n", global);

}