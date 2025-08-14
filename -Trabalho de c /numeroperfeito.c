#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero, soma;
    printf("Números perfeitos entre 1 e 100:\n");
    for (int i = 1; i <= 100; i++)
    {
        soma = 0;
        for (int j = 1; j < i; j++)
        {
            if (i % j == 0)
            {
                soma += j;
            }
        }
        if (soma == i)
        {
            printf("%d\n", i);
        }
    }
    return EXIT_SUCCESS;
}
