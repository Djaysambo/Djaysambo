#include <stdio.h>

int eh_par(int num)
{
    return (num % 2 == 0);
}

int main()
{
    int num;
    printf("Digite um número: ");
    scanf("%d", &num);

    if (eh_par(num))
        printf("%d é par.\n", num);
    else
        printf("%d é ímpar.\n", num);

    return 0;
}
