#include <stdio.h>
int main()
{
    float fahrenheit, kelvin;
    printf("Digite a temperatura em graus Fahrenheit: ");
    scanf("%f", &fahrenheit);
    kelvin = (fahrenheit - 32.0) * 5.0 / 9.0 + 273.15;
    printf("%.2f graus Fahrenheit equivalem a %.2f Kelvin.\n", fahrenheit, kelvin);
    return 0;
}