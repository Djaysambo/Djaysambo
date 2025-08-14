#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1, num2;

    printf("Digite o primeiro número inteiro: ");
    if (scanf("%d", &num1) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o segundo número inteiro: ");
    if (scanf("%d", &num2) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    if (num1 > num2)
    {
        printf("O maior número é: %d\n", num1);
    }
    else if (num2 > num1)
    {
        printf("O maior número é: %d\n", num2);
    }
    else
    {
        printf("Os dois números são iguais: %d\n", num1);
    }

    return EXIT_SUCCESS;
}
