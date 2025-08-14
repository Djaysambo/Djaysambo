#include <stdio.h>

float calcular_media(float n1, float n2, float n3, char tipo)
{
    if (tipo == 'A' || tipo == 'a')
        return (n1 + n2 + n3) / 3.0;
    else if (tipo == 'P' || tipo == 'p')
        return (n1 * 5 + n2 * 3 + n3 * 2) / 10.0;
    else
        return -1;
}

int main()
{
    float nota1, nota2, nota3;
    char tipo;

    printf("Digite 3 notas: ");
    scanf("%f %f %f", &nota1, &nota2, &nota3);
    printf("Digite o tipo de média (A - aritmética, P - ponderada): ");
    scanf(" %c", &tipo);

    float media = calcular_media(nota1, nota2, nota3, tipo);

    if (media >= 0)
        printf("Média: %.2f\n", media);
    else
        printf("Tipo inválido!\n");

    return 0;
}
