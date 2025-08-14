#include <stdio.h>

int nota1, nota2, nota3;

int Media(int nota1, int nota2, int nota3)
{
    return (nota1 + nota2 + nota3) / 3;
};

void esreva()
{
    printf("A media das notas e:%d\n", Media(19, 12, 8));
};

int main()
{
    esreva();
    return 0;
};