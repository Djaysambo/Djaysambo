#include <stdio.h>

#define TAM 4

// Função para ler a matriz
void ler_matriz(int m[TAM][TAM])
{
    printf("Digite os elementos da matriz 4x4:\n");
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            scanf("%d", &m[i][j]);
}

// Função para imprimir a matriz
void imprimir_matriz(int m[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            printf("%4d ", m[i][j]);
        }
        printf("\n");
    }
}

// a) Transposta da matriz
void transposta(int m[TAM][TAM], int t[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            t[i][j] = m[j][i];

    printf("\nTransposta da matriz:\n");
    imprimir_matriz(t);
}

// b) Matriz triangular inferior
void triangular_inferior(int m[TAM][TAM], int res[TAM][TAM])
{
    // Copiar matriz original
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            res[i][j] = m[i][j];

    for (int i = 0; i < TAM; i++)
        for (int j = i + 1; j < TAM; j++)
            res[i][j] = 0;

    printf("\nMatriz original:\n");
    imprimir_matriz(m);

    printf("Matriz triangular inferior:\n");
    imprimir_matriz(res);
}

// c) Total de elementos entre 5 e 20
void total_entre_5_e_20(int m[TAM][TAM])
{
    int total = 0;
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            if (m[i][j] > 5 && m[i][j] < 20)
                total++;
    printf("\nTotal de elementos >5 e <20: %d\n", total);
}

// d) Soma acima, abaixo da diagonal e médias
void somas_medias(int m[TAM][TAM])
{
    int soma_acima = 0, soma_abaixo = 0;
    int soma_diag_principal = 0, soma_diag_secundaria = 0;

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            if (j > i)
                soma_acima += m[i][j];
            if (i > j)
                soma_abaixo += m[i][j];
            if (i == j)
                soma_diag_principal += m[i][j];
            if (i + j == TAM - 1)
                soma_diag_secundaria += m[i][j];
        }
    }

    float media_diag_principal = soma_diag_principal / (float)TAM;
    float media_diag_secundaria = soma_diag_secundaria / (float)TAM;

    printf("\nSoma acima da diagonal principal: %d\n", soma_acima);
    printf("Soma abaixo da diagonal principal: %d\n", soma_abaixo);
    printf("Média da diagonal principal: %.2f\n", media_diag_principal);
    printf("Média da diagonal secundária: %.2f\n", media_diag_secundaria);
}

// e) Soma dos elementos das colunas pares
void soma_colunas_pares(int m[TAM][TAM])
{
    int soma = 0;
    for (int j = 0; j < TAM; j += 2)
        for (int i = 0; i < TAM; i++)
            soma += m[i][j];
    printf("\nSoma das colunas pares (0,2): %d\n", soma);
}

// f) Maior e menor elemento de cada linha
void maior_menor_linha(int m[TAM][TAM])
{
    printf("\nMaior e menor elemento de cada linha:\n");
    for (int i = 0; i < TAM; i++)
    {
        int maior = m[i][0], menor = m[i][0];
        for (int j = 1; j < TAM; j++)
        {
            if (m[i][j] > maior)
                maior = m[i][j];
            if (m[i][j] < menor)
                menor = m[i][j];
        }
        printf("Linha %d -> Maior: %d, Menor: %d\n", i, maior, menor);
    }
}

// g) Soma de cada linha e coluna
void soma_linha_coluna(int m[TAM][TAM])
{
    int soma_linha[TAM] = {0}, soma_coluna[TAM] = {0};

    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
        {
            soma_linha[i] += m[i][j];
            soma_coluna[j] += m[i][j];
        }

    printf("\nSoma de cada linha:\n");
    for (int i = 0; i < TAM; i++)
        printf("Linha %d: %d\n", i, soma_linha[i]);

    printf("Soma de cada coluna:\n");
    for (int j = 0; j < TAM; j++)
        printf("Coluna %d: %d\n", j, soma_coluna[j]);
}

// h) Transformar em matriz identidade
void matriz_identidade(int m[TAM][TAM])
{
    int identidade[TAM][TAM];

    // Copiar original antes da modificação
    printf("\nMatriz original:\n");
    imprimir_matriz(m);

    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            identidade[i][j] = (i == j) ? 1 : 0;

    printf("Matriz transformada em identidade:\n");
    imprimir_matriz(identidade);
}

int main()
{
    int matriz[TAM][TAM];
    int trans[TAM][TAM], tri_inf[TAM][TAM];

    ler_matriz(matriz);

    transposta(matriz, trans);
    triangular_inferior(matriz, tri_inf);
    total_entre_5_e_20(matriz);
    somas_medias(matriz);
    soma_colunas_pares(matriz);
    maior_menor_linha(matriz);
    soma_linha_coluna(matriz);
    matriz_identidade(matriz);

    return 0;
}
