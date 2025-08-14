#include <stdio.h>
int main()
{
    float valor_pago, preco_produto, troco;
    printf("Digite o valor pago: ");
    scanf("%f", &valor_pago);
    printf("Digite o preco do produto: ");
    scanf("%f", &preco_produto);
    troco = valor_pago - preco_produto;
    if (troco >= 0)
    {
        printf("O troco a ser dado e: %.2f\n", troco);
    }
    else
    {
        printf("O valor pago e insuficiente.\n");
    }
    return 0;
}