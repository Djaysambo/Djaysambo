#include <stdio.h>
int main()
{
    float peso_quilos, peso_gramas;
    printf("Digite o peso da pessoa em quilos (kg): ");
    scanf("%f", &peso_quilos);
    peso_gramas = peso_quilos * 1000.0;
    printf("O peso de %.2f kg equivale a %.2f gramas.\n", peso_quilos, peso_gramas);
    return 0;
}