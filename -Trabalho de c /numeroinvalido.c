#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero;

    printf("Digite um número entre 0 e 99: ");
    if (scanf("%d", &numero) != 1 || numero < 0 || numero > 99)
    {
        printf("Número inválido.\n");
        return EXIT_FAILURE;
    }

    char *unidades[] = {"zero", "um", "dois", "três", "quatro", "cinco", "seis", "sete", "oito", "nove"};
    char *especiais[] = {"dez", "onze", "doze", "treze", "quatorze", "quinze", "dezesseis", "dezessete", "dezoito", "dezenove"};
    char *dezenas[] = {"", "", "vinte", "trinta", "quarenta", "cinquenta", "sessenta", "setenta", "oitenta", "noventa"};

    if (numero < 10)
    {
        printf("Número por extenso: %s\n", unidades[numero]);
    }
    else if (numero < 20)
    {
        printf("Número por extenso: %s\n", especiais[numero - 10]);
    }
    else
    {
        int dezena = numero / 10;
        int unidade = numero % 10;

        if (unidade == 0)
        {
            printf("Número por extenso: %s\n", dezenas[dezena]);
        }
        else
        {
            printf("Número por extenso: %s e %s\n", dezenas[dezena], unidades[unidade]);
        }
    }

    return EXIT_SUCCESS;
}
