#include <stdio.h>
#include <stdlib.h>

int main()
{
    int velocidade_maxima, velocidade_motorista;

    printf("Digite a velocidade máxima da avenida (km/h): ");
    scanf("%d", &velocidade_maxima);

    printf("Digite a velocidade do motorista (km/h): ");
    scanf("%d", &velocidade_motorista);

    if (velocidade_motorista <= velocidade_maxima)
    {
        printf("Velocidade dentro do limite. Não há multa.\n");
    }
    else
    {
        int excesso = velocidade_motorista - velocidade_maxima;
        int multa = excesso * 5;
        printf("Velocidade acima do limite! Multa: R$ %d,00\n", multa);
    }

    return EXIT_SUCCESS;
}
