#include <stdio.h>

// Disjunção, Conjunção e Negação.

// Disjunção ("OU"):    ||     É verdade se ao menos uma for verdade. 
// Conjunção ("E"):     &&     É verdade quando tudo for verdade.
// Negação (Negação):   !      Inverte o valor lógico, por exemplo, se algo for "True", passa a ser "False".

main ()
{
    float nota = 0.00;

    printf("Digite a sua nota: ");
    scanf("%f", &nota);
    printf("Sua nota: %.2f\n", nota);

    if (nota >= 4.00 && nota < 7.00)
    {

        printf("Tem direito ao exame!");

    }



}