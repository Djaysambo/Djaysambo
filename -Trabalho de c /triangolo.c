#include <stdio.h>
#include <stdlib.h>

int main()
{
    float base, altura, area;

    printf("Digite o valor da base do tri\u00e2ngulo: ");
    if (scanf("%f", &base) != 1)
    {
        printf("Entrada inv\u00e1lida para a base.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o valor da altura do tri\u00e2ngulo: ");
    if (scanf("%f", &altura) != 1)
    {
        printf("Entrada inv\u00e1lida para a altura.\n");
        return EXIT_FAILURE;
    }

    area = (base * altura) / 2.0f;
    printf("\nA área do tri\u00e2ngulo é: %.2f\n", area);

    return EXIT_SUCCESS;
}
