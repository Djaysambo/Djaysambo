#include <stdio.h>
#include <stdlib.h>

int main()
{
    float salario;

    printf("Digite o salário do funcionário: ");
    if (scanf("%f", &salario) != 1)
    {
        printf("Entrada inválida para o salário.\n");
        return EXIT_FAILURE;
    }

    float salarioAumentado = salario * 1.15f;

    float salarioFinal = salarioAumentado * 0.92f;

    // Exibição dos valores
    printf("\nSalário inicial: Mt %.2f\n", salario);
    printf("Salário com aumento (15%%): Mt %.2f\n", salarioAumentado);
    printf("Salário final após imposto (8%%): Mt %.2f\n", salarioFinal);

    return EXIT_SUCCESS;
}
