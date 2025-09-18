#include <stdio.h>

int main()
{
    float preco_litro, valor_pago, litros;
    printf("Digite o preco do litro da gasolina: ");
    scanf("%f", &preco_litro);
    printf("Digite o valor total pago (em meticais ou outra unidade monetaria): ");
    scanf("%f", &valor_pago);
    if (preco_litro > 0)
    {
        litros = valor_pago / preco_litro;
        printf("Com %.2f, voce conseguiu colocar %.2f litros de gasolina.\n", valor_pago, litros);
    }
    else
    {
        printf("O preco do litro deve ser maior que zero.\n");
    }
    return 0;
}