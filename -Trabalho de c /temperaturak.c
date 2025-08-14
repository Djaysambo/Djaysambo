#include <stdio.h>
#include <stdlib.h>

int main()
{
    float fahrenheit;

    printf("Digite a temperatura em Fahrenheit: ");
    if (scanf("%f", &fahrenheit) != 1)
    {
        printf("Entrada inválida para a temperatura.\n");
        return EXIT_FAILURE;
    }

    float kelvin = (fahrenheit - 32.0f) * 5.0f / 9.0f + 273.15f;
    printf("\n%.2f °F equivalem a %.2f K\n", fahrenheit, kelvin);

    return EXIT_SUCCESS;
}
