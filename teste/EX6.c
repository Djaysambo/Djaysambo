#include <stdio.h>
int main()
{
    float salario_inicial, salario_aumentado, salario_final, aumento, imposto;
    printf("Digite o salario inicial do funcionario: ");
    scanf("%f", &salario_inicial);
    aumento = salario_inicial * 0.15;
    salario_aumentado = salario_inicial + aumento;
    imposto = salario_aumentado * 0.08;
    salario_final = salario_aumentado - imposto;
    printf("Salario inicial: %.2f\n", salario_inicial);
    printf("Salario com aumento de 15%%: %.2f\n", salario_aumentado);
    printf("Salario final (apos 8%% de imposto): %.2f\n", salario_final);
    return 0;
}