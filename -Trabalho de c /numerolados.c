#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int lados;
    float comprimento, area;

    printf("Digite o número de lados do polígono (3, 4 ou 6): ");
    scanf("%d", &lados);

    printf("Digite o comprimento do lado: ");
    scanf("%f", &comprimento);

    switch (lados)
    {
    case 3:
        area = (comprimento * comprimento * 1.73) / 4;
        printf("Área do triângulo: %.2f\n", area);
        break;
    case 4:
        area = comprimento * comprimento;
        printf("Área do quadrado: %.2f\n", area);
        break;
    case 6:
        area = (6 * comprimento * comprimento * 1.73) / 4;
        printf("Área do hexágono: %.2f\n", area);
        break;
    default:
        printf("Não sei calcular a área para esse número de lados.\n");
    }

    return EXIT_SUCCESS;
}
