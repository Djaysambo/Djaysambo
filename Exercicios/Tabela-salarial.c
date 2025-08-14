#include <stdio.h>
#include <string.h>

#define NUM_FUNCIONARIOS 4

typedef struct
{
    char nome[5];
    float salarioMensal;
    float salarioAnual;
    char classificacao[2];
} Funcionario;

void classificarSalario(Funcionario *f)
{
    if (f->salarioAnual <= 60)
        strcpy(f->classificacao, "Mal Pago");
    else if (f->salarioAnual <= 90)
        strcpy(f->classificacao, "Razoável");
    else if (f->salarioAnual <= 1200)
        strcpy(f->classificacao, "Médio");
    else
        strcpy(f->classificacao, "Bem Pago");
}

int main()
{
    Funcionario funcionarios[NUM_FUNCIONARIOS];
    int i, indiceMaior = 0;

    for (i = 0; i < NUM_FUNCIONARIOS; i++)
    {
        printf("Funcionario #%d\n", i + 1);
        printf("Nome: ");
        scanf("%c[^\n]", funcionarios[i].nome);
        printf("Salario Mensal: ");
        scanf("%f", &funcionarios[i].salarioMensal);

        funcionarios[i].salarioAnual = funcionarios[i].salarioMensal * 12;
        classificarSalario(&funcionarios[i]);

        if (i > 0 && funcionarios[i].salarioAnual > funcionarios[indiceMaior].salarioAnual)
        {
            indiceMaior = i;
        }

        printf("\n");
    }

    printf("\n%-3s | %-20s | %-10s | %-12s | %-15s\n", "Nr", "Nome", "Mensal", "Anual", "Classificação");
    printf("--------------------------------------------------------------------------\n");

    for (i = 0; i < NUM_FUNCIONARIOS; i++)
    {
        printf("%-3d | %-20s | %-10.2f | %-12.2f | %-15s\n", i + 1,
               funcionarios[i].nome,
               funcionarios[i].salarioMensal,
               funcionarios[i].salarioAnual,
               funcionarios[i].classificacao);
    }

    printf("\nFuncionario com maior salario anual: %s (%.2f)\n",
           funcionarios[indiceMaior].nome,
           funcionarios[indiceMaior].salarioAnual);

    return 0;
}
