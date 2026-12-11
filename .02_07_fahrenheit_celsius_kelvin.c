#include <stdio.h>

int main()
{
    float f, c, k;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);

    c = 5.0 / 9 * (f - 32);
    k = c + 273.15;

    printf("Temperature in Celsius = %.2f\n", c);
    printf("Temperature in Kelvin  = %.2f\n", k);

    return 0;
}
