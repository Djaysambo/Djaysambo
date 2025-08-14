#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool ehPrimo(int n)
{
    if (n < 2)
        return false;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    for (int i = numero - 1; i >= 2; i--)
    {
        if (ehPrimo(i))
        {
            printf("O maior número primo menor que %d é: %d\n", numero, i);
            return EXIT_SUCCESS;
        }
    }

    printf("Não há número primo menor que %d.\n", numero);
    return EXIT_SUCCESS;
}
