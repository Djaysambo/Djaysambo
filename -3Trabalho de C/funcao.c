#include <stdio.h>

int soma(int a, int b)
{
    return a + b;
};

void escrever()
{
    printf("o resultado da soma e:%d\n", soma(12, 9));
};

int main()
{
    escrever();
    return 0;
};