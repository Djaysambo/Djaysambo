#include <stdio.h>
int main()
{
    int numero;
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);
    if (numero % 2 == 0)
    {
        printf("O numero %d e par", numero);
    }
    else
    {
        printf("O numero %d e impar", numero);
    }
    if (numero > 0)
    {
        printf(" e positivo.\n");
    }
    else if (numero < 0)
    {
        printf(" e negativo.\n");
    }
    else
    {
        printf(" e zero (neutro).\n");
    }
    return 0;
}