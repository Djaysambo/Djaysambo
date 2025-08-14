#include <stdio.h>
#include <stdlib.h>

#define TAM 50

int eh_primo(int n)
{
    if (n <= 1)
        return 0;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void imprimir_vetor(int v[], int tamanho)
{
    for (int i = 0; i < tamanho; i++)
    {
        printf("%d ", v[i]);
    }
    printf("\n");
}

// a) Imprimir elementos pares
void imprimir_pares(int v[])
{
    printf("\nElementos pares: ");
    for (int i = 0; i < TAM; i++)
    {
        if (v[i] % 2 == 0)
            printf("%d ", v[i]);
    }
    printf("\n");
}

// b) Imprimir elementos ímpares
void imprimir_impares(int v[])
{
    printf("Elementos ímpares: ");
    for (int i = 0; i < TAM; i++)
    {
        if (v[i] % 2 != 0)
            printf("%d ", v[i]);
    }
    printf("\n");
}

// c) Imprimir elementos primos
void imprimir_primos(int v[])
{
    printf("Elementos primos: ");
    for (int i = 0; i < TAM; i++)
    {
        if (eh_primo(v[i]))
            printf("%d ", v[i]);
    }
    printf("\n");
}

// d) Soma de pares que aparecem antes de um ímpar
void soma_pares_antes_impar(int v[])
{
    int soma = 0;
    for (int i = 1; i < TAM; i++)
    {
        if (v[i] % 2 != 0 && v[i - 1] % 2 == 0)
        {
            soma += v[i - 1];
        }
    }
    printf("Soma dos pares antes de um ímpar: %d\n", soma);
}

// e) Substituir negativos depois de positivos por 0
void substituir_negativos_depois_positivos(int v[])
{
    int copia[TAM];
    for (int i = 0; i < TAM; i++)
        copia[i] = v[i];

    for (int i = 1; i < TAM; i++)
    {
        if (v[i - 1] > 0 && v[i] < 0)
            v[i] = 0;
    }

    printf("\nAntes da substituição: ");
    imprimir_vetor(copia, TAM);

    printf("Depois da substituição: ");
    imprimir_vetor(v, TAM);
}

// f) Média dos elementos >10 e divisíveis por 3
void media_maiores_10_div_3(int v[])
{
    int soma = 0, cont = 0;
    for (int i = 0; i < TAM; i++)
    {
        if (v[i] > 10 && v[i] % 3 == 0)
        {
            soma += v[i];
            cont++;
        }
    }
    if (cont > 0)
        printf("Média dos elementos >10 e divisíveis por 3: %.2f\n", (float)soma / cont);
    else
        printf("Nenhum elemento >10 e divisível por 3 encontrado.\n");
}

// g) Aumentar um valor nas posições pares < 25
void aumentar_valor_em_posicoes_pares(int v[], int valor)
{
    for (int i = 0; i < 25; i += 2)
    {
        v[i] += valor;
    }
    printf("Vetor após aumento nas posições pares < 25:\n");
    imprimir_vetor(v, TAM);
}

// h) Criar vetor inverso e somar com original
void criar_vetor_inverso_soma(int v[], int inverso[], int soma[])
{
    for (int i = 0; i < TAM; i++)
    {
        inverso[i] = v[TAM - 1 - i];
        soma[i] = v[i] + inverso[i];
    }
    printf("Vetor original:\n");
    imprimir_vetor(v, TAM);
    printf("Vetor inverso:\n");
    imprimir_vetor(inverso, TAM);
    printf("Soma dos dois vetores:\n");
    imprimir_vetor(soma, TAM);
}

// i) Maior e menor do vetor soma
void maior_menor(int v[])
{
    int max = v[0], min = v[0];
    for (int i = 1; i < TAM; i++)
    {
        if (v[i] > max)
            max = v[i];
        if (v[i] < min)
            min = v[i];
    }
    printf("Maior elemento da soma: %d\n", max);
    printf("Menor elemento da soma: %d\n", min);
}

// j) Segundo maior elemento do vetor
void segundo_maior(int v[])
{
    int maior = -999999, segundo = -999999;
    for (int i = 0; i < TAM; i++)
    {
        if (v[i] > maior)
        {
            segundo = maior;
            maior = v[i];
        }
        else if (v[i] > segundo && v[i] < maior)
        {
            segundo = v[i];
        }
    }
    printf("Segundo maior elemento: %d\n", segundo);
}

// k) Ordenar vetor crescente e decrescente
void ordenar_vetor(int v[])
{
    int temp, copia1[TAM], copia2[TAM];
    for (int i = 0; i < TAM; i++)
    {
        copia1[i] = v[i];
        copia2[i] = v[i];
    }

    // Crescente
    for (int i = 0; i < TAM - 1; i++)
    {
        for (int j = i + 1; j < TAM; j++)
        {
            if (copia1[i] > copia1[j])
            {
                temp = copia1[i];
                copia1[i] = copia1[j];
                copia1[j] = temp;
            }
        }
    }

    // Decrescente
    for (int i = 0; i < TAM - 1; i++)
    {
        for (int j = i + 1; j < TAM; j++)
        {
            if (copia2[i] < copia2[j])
            {
                temp = copia2[i];
                copia2[i] = copia2[j];
                copia2[j] = temp;
            }
        }
    }

    printf("\nVetor em ordem crescente:\n");
    imprimir_vetor(copia1, TAM);
    printf("Vetor em ordem decrescente:\n");
    imprimir_vetor(copia2, TAM);
}

int main()
{
    int vetor[TAM], inverso[TAM], soma[TAM];
    int valor;

    printf("Digite 50 inteiros (positivos ou negativos):\n");
    for (int i = 0; i < TAM; i++)
    {
        scanf("%d", &vetor[i]);
    }

    imprimir_pares(vetor);
    imprimir_impares(vetor);
    imprimir_primos(vetor);
    soma_pares_antes_impar(vetor);
    substituir_negativos_depois_positivos(vetor);
    media_maiores_10_div_3(vetor);

    printf("\nDigite um valor a adicionar às posições pares < 25: ");
    scanf("%d", &valor);
    aumentar_valor_em_posicoes_pares(vetor, valor);

    criar_vetor_inverso_soma(vetor, inverso, soma);
    maior_menor(soma);
    segundo_maior(vetor);
    ordenar_vetor(vetor);

    return 0;
}
