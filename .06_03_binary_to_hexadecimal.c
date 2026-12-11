#include <stdio.h>

int main(void)
{
    long long binary, temp;
    unsigned long long decimal = 0, base = 1;
    char hex[32];
    int i = 0, digit, j;

    printf("Enter a binary number: ");
    if (scanf("%lld", &binary) != 1 || binary < 0)
    {
        printf("Invalid binary number.\n");
        return 1;
    }

    temp = binary;
    while (temp > 0)
    {
        if (temp % 10 > 1)
        {
            printf("Invalid binary number. Use only 0 and 1.\n");
            return 1;
        }
        temp /= 10;
    }

    temp = binary;
    while (temp > 0)
    {
        digit = (int)(temp % 10);
        decimal += (unsigned long long)digit * base;
        base *= 2;
        temp /= 10;
    }

    if (decimal == 0)
    {
        printf("Hexadecimal number = 0\n");
        return 0;
    }

    while (decimal > 0 && i < (int)sizeof(hex))
    {
        digit = (int)(decimal % 16);
        hex[i++] = (char)(digit < 10 ? digit + '0' : digit - 10 + 'A');
        decimal /= 16;
    }

    printf("Hexadecimal number = ");
    for (j = i - 1; j >= 0; j--)
        putchar(hex[j]);
    putchar('\n');
    return 0;
}
