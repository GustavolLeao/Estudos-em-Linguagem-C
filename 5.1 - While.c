#include <stdio.h>

main ()
{

    int num = 1; // Sempre declarar a variável com um valor conhecido.

    while (num <= 10)
    {
        if (num < 10)
        {
            printf("%d!\n", num);
            num += 1;
        }
        else
        {
            printf("%d Contagem finalizada!\n", num);
            num += 1;
        }

    }

}