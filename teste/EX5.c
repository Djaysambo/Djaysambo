#include <stdio.h>
#include <string.h>
int main()
{
    char nome[100];
    int idade, dias_de_vida;
    printf("Digite o nome da pessoa: ");
    scanf("%99s", nome);
    printf("Digite a idade da pessoa (anos completos): ");
    scanf("%d", &idade);
    dias_de_vida = idade * 365;
    printf("%s tem aproximadamente %d dias de vida.\n", nome, dias_de_vida);
    return 0;
}