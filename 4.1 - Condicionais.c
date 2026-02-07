#include <stdio.h>

main ()
{
    float nota = 0.0;

    printf("Digite a sua media: ");
    scanf("%f", &nota);

    printf("Sua nota foi: %.2f\n", nota);

    // If não leva ponto e vírgula (;).
    if (nota >= 7.00)
    {
        printf("Aprovado(a)!");
    }

}