#include <stdio.h>
#include <stdlib.h>

int main()
{
    float numero, soma = 0;
    int contador = 0;

    printf("Digite valores positivos (valor negativo para sair):\n");
    while (1)
    {
        printf("Digite um número: ");
        scanf("%f", &numero);

        if (numero < 0)
        {
            break;
        }

        soma += numero;
        contador++;
    }

    if (contador > 0)
    {
        float media = soma / contador;
        printf("A média dos valores fornecidos é: %.2f\n", media);
    }
    else
    {
        printf("Nenhum valor positivo foi fornecido.\n");
    }

    return EXIT_SUCCESS;
}
