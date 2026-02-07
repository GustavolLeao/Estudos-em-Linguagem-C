// Saida de dados com o printf

// Sintaxe da linguagem de programação são as regras que devem ser seguidas.
// Semântica se refere a lógica de programação, não é detectado pelo programa. 

#include <stdio.h>

main ()
{

    printf("Oi, sejam bem vindos a tabela de Escape\n");

    printf("Numeros inteiros: %d\n", 64); // %d Exiber números inteiros.
    printf("Numero float: %f\n", 3.14892247); // %f Exiber números com pontos flutuantes, apenas 6 casas após a vírgula.
    printf("Numero float com duas casas decimais: %.2f\n", 3.14892247); // %.2f Controla o numero de casas decimais.
    printf("Um unico caracter: %c\n", 'G'); // %c Exiber um unico caracter.
    printf("Caracteres: %s\n", "Gustavo"); // %s Exiber varios caracteres. 
}