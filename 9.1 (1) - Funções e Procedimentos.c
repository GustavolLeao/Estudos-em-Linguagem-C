#include <stdio.h>

float maior(float num1, float num2) {

    if (num1 > num2) 
        return num1;

    else 
        return num2;

}

main () {

    float x, y, z;

    printf("Digite o valor de X: ");
    scanf("%f", &x);
    printf("Digite o valor de Y: ");
    scanf("%f", &y);

    // Chamo a função no programa principal.
    z = maior(x, y);

    printf("Quem eh maior? %.2f", z);

}