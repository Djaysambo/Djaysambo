#include <stdio.h>
#include <string.h>

#define ALUNOS 4
#define TESTES 3

int main()
{
    char nomes[ALUNOS][20] = {"String", "Pointer", "Array", "Struct"};
    float notas[ALUNOS][TESTES] = {
        {6.0, 10.0, 12.0},
        {7.0, 9.0, 11.0},
        {8.0, 10.0, 13.0},
        {9.0, 7.0, 13.0}};

    float medias[ALUNOS];
    char classificacao[ALUNOS][12];
    int aprovados = 0, reprovados = 0;
    int indice_melhor_aluno = 0;

    printf("=========== Pauta ===========\n");
    printf("No  Nome       T1   T2   T3   Media   Classificacao\n");
    printf("====================================================\n");

    for (int i = 0; i < ALUNOS; i++)
    {
        float soma = 0;
        for (int j = 0; j < TESTES; j++)
        {
            soma += notas[i][j];
        }

        medias[i] = soma / TESTES;

        if (medias[i] >= 10.0)
        {
            strcpy(classificacao[i], "Aprovado");
            aprovados++;
        }
        else
        {
            strcpy(classificacao[i], "Reprovado");
            reprovados++;
        }

        if (medias[i] > medias[indice_melhor_aluno])
        {
            indice_melhor_aluno = i;
        }

        printf("%-3d %-10s %.1f %.1f %.1f  %.1f   %s\n",
               i + 1, nomes[i], notas[i][0], notas[i][1], notas[i][2],
               medias[i], classificacao[i]);
    }

    printf("\nTotal aprovado: %d\n", aprovados);
    printf("Total reprovado: %d\n", reprovados);
    printf("Melhor aluno: %s\n", nomes[indice_melhor_aluno]);

    return 0;
}
