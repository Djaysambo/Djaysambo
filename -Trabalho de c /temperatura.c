#include <stdio.h>
#include <stdlib.h>

int main()
{
    float celsius;

    printf("Digite a temperatura em Celsius: ");
    if (scanf("%f", &celsius) != 1)
    {
        printf("Entrada inválida para a temperatura.\n");
        return EXIT_FAILURE;
    }

    float fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;
    printf("\n%.2f °C equivalem a %.2f °F\n", celsius, fahrenheit);

    return EXIT_SUCCESS;
}
