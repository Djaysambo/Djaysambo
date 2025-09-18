#include <stdio.h>
#include <string.h>

void numero_por_extenso(int n, char *extenso)

{
    if (n < 0 || n > 99)
    {
        strcpy(extenso, "numero invalido");
        return;
    }
    char *unidades[] = {"zero", "um", "dois", "tres", "quatro", "cinco", "seis", "sete", "oito", "nove"};
    char *dez_a_dezenove[] = {"dez", "onze", "doze", "treze", "catorze", "quinze", "dezesseis",
                              "dezessete", "dezoito",
                              "dezenove"};
    char *dezenas[] = {"", "", "vinte", "trinta", "quarenta", "cinquenta", "sessenta", "setenta",
                       "oitenta", "noventa"};
    if (n < 10)
    {
        strcpy(extenso, unidades[n]);
    }
    else if (n < 20)
    {
        strcpy(extenso, dez_a_dezenove[n - 10]);
    }
    else
    {
        int dezena = n / 10;
        int unidade = n % 10;
        strcpy(extenso, dezenas[dezena]);
        if (unidade > 0)
        {
            strcat(extenso, " e ");
            strcat(extenso, unidades[unidade]);
        }
    }
}
int main()
{
    int numero;
    char extenso[100];

    printf("Digite um numero inteiro entre 0 e 99: ");
    scanf("%d", &numero);

    numero_por_extenso(numero, extenso);
    printf("Numero por extenso: %s\n", extenso);
    return 0;
}