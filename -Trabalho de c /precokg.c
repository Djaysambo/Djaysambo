#include <stdio.h>
#include <stdlib.h>

int main()
{
    float precoPorQuilo, quilos;

    printf("Digite o valor do quilo do produto: ");
    if (scanf("%f", &precoPorQuilo) != 1)
    {
        printf("Entrada inválida para o preço por quilo.\n");
        return 1;
    }

    printf("Digite a quantidade de quilos consumida: ");
    if (scanf("%f", &quilos) != 1)
    {
        printf("Entrada inválida para a quantidade de quilos.\n");
        return 1;
    }

    float valorTotal = precoPorQuilo * quilos;
    printf("\nValor total a pagar: MT %.2f\n", valorTotal);

    return 0;
}
