#include <stdio.h>

int menor(int a, int b)
{
    return (a < b) ? a : b;
};

int main()
{
    int x, y;
    printf("Digite dois números inteiros: ");
    scanf("%d %d", &x, &y);
    printf("O menor número é: %d\n", menor(x, y));
    return 0;
};