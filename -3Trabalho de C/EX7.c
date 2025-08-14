#include <stdio.h>

int sinal(int num)
{
    if (num > 0)
        return 1;
    else if (num < 0)
        return -1;
    else
        return 0;
}

int main()
{
    int num;
    printf("Digite um número: ");
    scanf("%d", &num);

    int resultado = sinal(num);

    if (resultado == 1)
        printf("Número positivo.\n");
    else if (resultado == -1)
        printf("Número negativo.\n");
    else
        printf("Número é zero.\n");

    return 0;
}
