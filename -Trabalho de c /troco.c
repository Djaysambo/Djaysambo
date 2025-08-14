#include <stdio.h>
#include <stdlib.h>

int main()
{
    float valorPago, precoProduto;

    printf("Digite o valor pago: ");
    if (scanf("%f", &valorPago) != 1)
    {
        printf("Entrada inválida para valor pago.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o preço do produto: ");
    if (scanf("%f", &precoProduto) != 1)
    {
        printf("Entrada inválida para preço do produto.\n");
        return EXIT_FAILURE;
    }

    if (valorPago < precoProduto)
    {
        printf("Valor pago insuficiente. Faltam MT %.2f\n", precoProduto - valorPago);
    }
    else
    {
        float troco = valorPago - precoProduto;
        printf("Troco a ser dado: MT %.2f\n", troco);
    }

    return 0;
}
