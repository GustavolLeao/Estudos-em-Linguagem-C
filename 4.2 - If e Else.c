#include <stdio.h>

main ()
{
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    printf("Numero digitado: %d\n", num);

    if (num > 64)
    {

        printf("O numero digitado eh maior! %d > 64", num);
        
    }

    if (num == 64)
    {

        printf("O numero digitado eh igual! %d == 64", num);

    }

    else {

        printf("O numero digitado eh menor! %d < 64", num);

    }

}