#include <stdio.h>
int main()
{
    float base_maior, base_menor, altura, area;
    printf("Digite o valor da base maior do trapezio: ");
    scanf("%f", &base_maior);
    printf("Digite o valor da base menor do trapezio: ");
    scanf("%f", &base_menor);
    printf("Digite o valor da altura do trapezio: ");
    scanf("%f", &altura);
    if (base_maior > 0 && base_menor > 0 && altura > 0)
    {
        area = ((base_maior + base_menor) * altura) / 2.0;
        printf("A area do trapezio e: %.2f\n", area);
    }
    else
    {
        printf("As dimensoes do trapezio devem ser maiores que zero.\n");
    }
    return 0;
}