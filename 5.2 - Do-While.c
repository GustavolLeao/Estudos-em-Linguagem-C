#include <stdio.h>

// A Condição é avaliada apenas no final.

main ()
{
    int num;

    do 
    {
        
        printf("Digite um valor maior que 0 (Zero): ");
        scanf("%d", &num);

    } while (num <= 0);

}