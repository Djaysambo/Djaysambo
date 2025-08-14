#include <stdio.h>
#include <stdlib.h>

int main()
{
    float nota1, nota2, nota3, media;

    printf("Digite a primeira nota: ");
    if (scanf("%f", &nota1) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite a segunda nota: ");
    if (scanf("%f", &nota2) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite a terceira nota: ");
    if (scanf("%f", &nota3) != 1)
    {
        printf("Entrada inválida.\n");
        return EXIT_FAILURE;
    }

    media = (nota1 + nota2 + nota3) / 3;

    printf("Média final: %.2f\n", media);

    if (media >= 10.0)
    {
        printf("Aprovado\n");
    }
    else
    {
        printf("Reprovado\n");
    }

    return EXIT_SUCCESS;
}
