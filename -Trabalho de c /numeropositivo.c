#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero;

    printf("Digite um número inteiro: ");
    if (scanf("%d", &numero) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    if (numero % 2 == 0)
    {
        printf("O número é par e ");
    }
    else
    {
        printf("O número é ímpar e ");
    }

    if (numero >= 0)
    {
        printf("positivo.\n");
    }
    else
    {
        printf("negativo.\n");
    }

    return EXIT_SUCCESS;
}
