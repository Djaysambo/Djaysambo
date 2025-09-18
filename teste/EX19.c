#include <stdio.h>
int main()
{
    float val1, val2, val3, maior, menor, meio;
    printf("Digite o primeiro valor: ");
    scanf("%f", &val1);
    printf("Digite o segundo valor: ");
    scanf("%f", &val2);
    printf("Digite o terceiro valor: ");
    scanf("%f", &val3);
    if (val1 >= val2 && val1 >= val3)
    {
        maior = val1;
        if (val2 >= val3)
        {
            meio = val2;
            menor = val3;
        }
        else
        {
            meio = val3;
            menor = val2;
        }
    }
    else if (val2 >= val1 && val2 >= val3)
    {
        maior = val2;
        if (val1 >= val3)
        {
            meio = val1;
            menor = val3;
        }
        else
        {
            meio = val3;
            menor = val1;
        }
    }
    else
    { // val3 é o maior
        maior = val3;
        if (val1 >= val2)
        {
            meio = val1;
            menor = val2;
        }
        else
        {
            meio = val2;
            menor = val1;
        }
    }
    printf("Maior valor: %.2f\n", maior);
    printf("Valor intermediario: %.2f\n", meio);
    printf("Menor valor: %.2f\n", menor);
    return 0;
}