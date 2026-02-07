#include <stdio.h>
#include "arquivo.h"
 
int main () {

    printf("Usando funcoes de arquivos.h:\n");
    printf("Area do Triangulo: %.2f\n", area_triangulo(3,4));
    printf("Area do Quadrado: %.2f\n", area_quadrado(4,4));
    printf("Area do Losango: %.2f\n", area_losango(5,4));
}