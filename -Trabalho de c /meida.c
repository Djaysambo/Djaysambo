#include <stdio.h>

int main()
{
    float notas[3];
    float soma = 0.0f;

    for (int i = 0; i < 3; i++)
    {
        printf("Digite a %da nota: ", i + 1);
        if (scanf("%f", &notas[i]) != 1)
        {
            printf("Entrada inválida. Por favor, digite um número decimal.\n");
            return 1;
        }
        soma += notas[i];
    }

    float media = soma / 3.0f;

    printf("\nNotas lidas: %.2f, %.2f, %.2f\n", notas[0], notas[1], notas[2]);
    printf("Média final do aluno: %.2f\n", media);

    return 0;
}
