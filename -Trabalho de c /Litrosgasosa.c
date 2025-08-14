#include <stdio.h>
#include <stdlib.h>

int main()
{
    float precoLitro, valorPago;

    printf("Digite o preço do litro da gasolina: ");
    if (scanf("%f", &precoLitro) != 1)
    {
        printf("Entrada inválida para o preço do litro.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o valor a ser pago: ");
    if (scanf("%f", &valorPago) != 1)
    {
        printf("Entrada inválida para o valor pago.\n");
        return EXIT_FAILURE;
    }

    float litros = valorPago / precoLitro;
    printf("\nLitros colocados no tanque: %.2f L\n", litros);

    return EXIT_SUCCESS;
}
