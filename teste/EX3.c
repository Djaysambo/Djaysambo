#include <stdio.h>
int main()
{
    float valor_quilo, quantidade_quilos, valor_final;
    printf("Digite o valor do quilo do produto: ");
    scanf("%f", &valor_quilo);
    printf("Digite a quantidade de quilos consumida: ");
    scanf("%f", &quantidade_quilos);
    valor_final = valor_quilo * quantidade_quilos;
    printf("O valor final a ser pago e: %.2f\n", valor_final);
    return 0;
}