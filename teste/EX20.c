#include <stdio.h>
int main()
{
    char operacao;
    float num1, num2, resultado;
    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &operacao); // Espaço antes de %c para consumir qualquer newline pendente
    printf("Digite o primeiro numero real: ");
    scanf("%f", &num1);
    printf("Digite o segundo numero real: ");
    scanf("%f", &num2);
    switch (operacao)
    {
    case '+':
        resultado = num1 + num2;
        printf("Resultado: %.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
        break;
    case '-':
        resultado = num1 - num2;
        printf("Resultado: %.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
        break;
    case '*':
        resultado = num1 * num2;
        printf("Resultado: %.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
        break;
    case '/':
        if (num2 != 0)
        {
            resultado = num1 / num2;
            printf("Resultado: %.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
        }
        else
        {
            printf("Erro: Divisao por zero nao permitida.\n");
        }
        break;
    default:
        printf("Operacao invalida.\n");
        break;
    }
    return 0;
}