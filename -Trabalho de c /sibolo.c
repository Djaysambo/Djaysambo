#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num1, num2, resultado;
    char operacao;

    printf("Digite a operação (+, -, * ou /): ");
    if (scanf(" %c", &operacao) != 1)
    {
        printf("Operação inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o primeiro número: ");
    if (scanf("%f", &num1) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o segundo número: ");
    if (scanf("%f", &num2) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    switch (operacao)
    {
    case '+':
        resultado = num1 + num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    case '-':
        resultado = num1 - num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    case '*':
        resultado = num1 * num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    case '/':
        if (num2 == 0)
        {
            printf("Erro: divisão por zero.\n");
            return EXIT_FAILURE;
        }
        resultado = num1 / num2;
        printf("Resultado: %.2f\n", resultado);
        break;
    default:
        printf("Operação inválida.\n");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
