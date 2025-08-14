#include <stdio.h>

int ler_positivo()
{
    int num;
    do
    {
        printf("Digite um número positivo: ");
        scanf("%d", &num);
    } while (num <= 0);
    return num;
}

int soma_divisores(int num)
{
    int soma = 0;
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
            soma += i;
    }
    return soma;
}

int main()
{
    for (int i = 0; i < 5; i++)
    {
        int num = ler_positivo();
        printf("Soma dos divisores de %d: %d\n", num, soma_divisores(num));
    }
    return 0;
}
