#include <stdio.h>
#include <stdlib.h>

int main() {
    float baseMaior, baseMenor, altura, area;

    printf("Digite o valor da base maior do trap\u00e9zio: ");
    if (scanf("%f", &baseMaior) != 1) {
        printf("Entrada inv\u00e1lida para a base maior.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o valor da base menor do trap\u00e9zio: ");
    if (scanf("%f", &baseMenor) != 1) {
        printf("Entrada inv\u00e1lida para a base menor.\n");
        return EXIT_FAILURE;
    }

    printf("Digite a altura do trap\u00e9zio: ");
    if (scanf("%f", &altura) != 1) {
        printf("Entrada inv\u00e1lida para a altura.\n");
        return EXIT_FAILURE;
    }

    area = (baseMaior + baseMenor) * altura / 2.0f;
    printf("\nA área do trapézio é: %.2f\n", area);

    return EXIT_SUCCESS;
}
