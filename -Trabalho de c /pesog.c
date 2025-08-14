#include <stdio.h>
#include <stdlib.h>

int main() {
    float pesoKg;

    printf("Digite o peso em quilos: ");
    if (scanf("%f", &pesoKg) != 1) {
        printf("Entrada inválida para o peso.\n");
        return EXIT_FAILURE;
    }

    float pesoGramas = pesoKg * 1000.0f;
    printf("\n%.2f kg equivalem a %.2f g\n", pesoKg, pesoGramas);

    return EXIT_SUCCESS;
}
