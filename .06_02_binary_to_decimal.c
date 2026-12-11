#include <stdio.h>

long long bintodec(long long no)
{
    long long decimal = 0;
    long long base = 1;

    while (no > 0)
    {
        int digit = (int)(no % 10);
        decimal += digit * base;
        base *= 2;
        no /= 10;
    }
    return decimal;
}

int main(void)
{
    long long no, temp;

    printf("Enter a binary number: ");
    if (scanf("%lld", &no) != 1 || no < 0)
    {
        printf("Invalid binary number.\n");
        return 1;
    }

    temp = no;
    while (temp > 0)
    {
        if (temp % 10 > 1)
        {
            printf("Invalid binary number. Use only 0 and 1.\n");
            return 1;
        }
        temp /= 10;
    }

    printf("Decimal number = %lld\n", bintodec(no));
    return 0;
}
