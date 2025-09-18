#include <stdio.h>
int main()
{
    float base, altura, area;
    printf("Digite o valor da base do triangulo: ");
    scanf("%f", &base);
    printf("Digite o valor da altura do triangulo: ");
    scanf("%f", &altura);
    if (base > 0 && altura > 0)
    {
        area = (base * altura) / 2.0;
        printf("A area do triangulo e: %.2f\n", area);
    }
    else
    {
        printf("A base e a altura do triangulo devem ser maiores que zero.\n");
    }
    return 0;
}