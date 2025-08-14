#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    int numero, i;
    bool primo = true;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    if (numero <= 1)
    {
        primo = false;
    }
    else
    {
        for (i = 2; i <= numero / 2; i++)
        {
            if (numero % i == 0)
            {
                primo = false;
                break;
            }
        }
    }

    if (primo)
    {
        printf("%d é um número primo.\n", numero);
    }
    else
    {
        printf("%d não é um número primo.\n", numero);
    }

    return EXIT_SUCCESS;
}
