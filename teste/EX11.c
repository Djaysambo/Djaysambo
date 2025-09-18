#include <stdio.h>
int main()
{
    float lado, area;
    printf("Digite o valor do lado do quadrado: ");
    scanf("%f", &lado);
    if (lado > 0)
    {
        area = lado * lado;
        printf("A area do quadrado e: %.2f\n", area);
    }
    else
    {
        printf("O lado do quadrado deve ser maior que zero.\n");
    }
    return 0;
}