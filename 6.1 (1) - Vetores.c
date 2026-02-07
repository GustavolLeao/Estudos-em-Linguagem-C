#include <stdio.h>

main () {

    int v[5];

    float soma;

    v[0] = 25;
    v[1] = 50;
    v[2] = 75;
    v[3] = 100;
    v[4] = 125;

    soma = (v[0] + v[1] + v[2] + v[3] + v[4]) / 5.0;

    printf("%g", soma); // Remove zeros desnecessários.

} 