#include <stdio.h>
#include <stdlib.h>

int main()
{
    float lado1, lado2, lado3;

    printf("Digite o primeiro lado do triângulo: ");
    if (scanf("%f", &lado1) != 1 || lado1 <= 0)
    {
        printf("Lado inválido.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o segundo lado do triângulo: ");
    if (scanf("%f", &lado2) != 1 || lado2 <= 0)
    {
        printf("Lado inválido.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o terceiro lado do triângulo: ");
    if (scanf("%f", &lado3) != 1 || lado3 <= 0)
    {
        printf("Lado inválido.\n");
        return EXIT_FAILURE;
    }

    if ((lado1 + lado2 > lado3) && (lado1 + lado3 > lado2) && (lado2 + lado3 > lado1))
    {
        printf("Os lados formam um triângulo.\n");

        if (lado1 == lado2 && lado2 == lado3)
        {
            printf("Triângulo Equilátero\n");
        }
        else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3)
        {
            printf("Triângulo Isósceles\n");
        }
        else
        {
            printf("Triângulo Escaleno\n");
        }
    }
    else
    {
        printf("Os lados não formam um triângulo.\n");
    }

    return EXIT_SUCCESS;
}
