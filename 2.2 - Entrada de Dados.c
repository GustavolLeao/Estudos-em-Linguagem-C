#include <stdio.h>

main ()
{
    int idade = 0; // Declaro o tipo da variavel, a qual poderei
                  // armazenar e recuperar dados da memoria.
    int ano = 2000;

    printf("Valor inicial da idade e ano: %d, %d\n", idade, ano);

    printf("Digite a sua idade e ano: ");
    scanf("%d %d", &idade, &ano); // Leitura de dois dados em um unico scanf

    printf("Idade inserida: %d\n", idade);
    printf("Ano inserido: %d", ano);

}
