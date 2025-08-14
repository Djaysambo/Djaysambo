#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nome[100];
    int idade;

    printf("Digite o nome da pessoa: ");
    if (scanf("%99s", nome) != 1)
    {
        printf("Entrada inválida para o nome.\n");
        return EXIT_FAILURE;
    }

    printf("Digite a idade (em anos completos): ");
    if (scanf("%d", &idade) != 1 || idade < 0)
    {
        printf("Entrada inválida para a idade.\n");
        return EXIT_FAILURE;
    }

    long dias = (long)idade * 365;
    printf("\n%s tem aproximadamente %ld dias de vida.\n", nome, dias);

    return EXIT_SUCCESS;
}
