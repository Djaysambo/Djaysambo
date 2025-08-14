#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a, b, c, maior, meio, menor;

    printf("Digite o primeiro número: ");
    if (scanf("%f", &a) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o segundo número: ");
    if (scanf("%f", &b) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o terceiro número: ");
    if (scanf("%f", &c) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    if (a >= b && a >= c)
    {
        maior = a;
        if (b >= c)
        {
            meio = b;
            menor = c;
        }
        else
        {
            meio = c;
            menor = b;
        }
    }
    else if (b >= a && b >= c)
    {
        maior = b;
        if (a >= c)
        {
            meio = a;
            menor = c;
        }
        else
        {
            meio = c;
            menor = a;
        }
    }
    else
    {
        maior = c;
        if (a >= b)
        {
            meio = a;
            menor = b;
        }
        else
        {
            meio = b;
            menor = a;
        }
    }

    printf("Maior: %.2f\n", maior);
    printf("Intermediário: %.2f\n", meio);
    printf("Menor: %.2f\n", menor);

    return EXIT_SUCCESS;
}
