#include <stdio.h>
#include <stdlib.h>

int main()
{
    float lado, area;

    printf("Digite o valor do lado do quadrado: ");
    if (scanf("%f", &lado) != 1)
    {
        printf("Entrada inv\u00e1lida para o lado.\n");
        return EXIT_FAILURE;
    }

    area = lado * lado;
    printf("\nA área do quadrado é: %.2f\n", area);

    return EXIT_SUCCESS;
}
