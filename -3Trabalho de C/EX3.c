#include <stdio.h>

void imprimir_absoluto(int valor)
{
    if (valor < 0)
        valor = -valor;
    printf("Valor absoluto: %d\n", valor);
}

int main()
{
    int num;
    for (int i = 0; i < 5; i++)
    {
        printf("Digite um número inteiro: ");
        scanf("%d", &num);
        imprimir_absoluto(num);
    }
    return 0;
}
