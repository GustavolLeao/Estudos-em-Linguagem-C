#include <stdio.h>

main ()
{
    int A, B, soma, sub, mult, div;

    printf("Digite o Valor de A: ");
    scanf("%d", &A);
    printf("Digite o Valor de B: ");
    scanf("%d", &B);
    
    // Calculos

    soma = A + B;
    sub = A - B;
    mult = A * B;
    div = A / B;

    printf("Soma: %d\n", soma);
    printf("Subtracao: %d\n", sub);
    printf("Multiplicacao: %d\n", mult);
    printf("Divisao: %d\n", div);

    printf("\nOperadores de incremento e decremento:\n");

    soma ++;
    printf("Soma + 1: %d\n", soma);
    sub --;
    printf("Subtracao -1: %d\n", sub);
    mult *= 10;
    printf("Multiplicacao vezes 10: %d\n", mult);
    div += 2;
    printf("Divisao + 2: %d\n", div);

}