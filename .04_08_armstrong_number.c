#include <stdio.h>

static long long integer_power(int base, int exponent)
{
    long long result = 1;
    int i;
    for (i = 0; i < exponent; i++)
        result *= base;
    return result;
}

int main(void)
{
    long long no, temp, sum = 0;
    int digits = 0;

    printf("Enter a non-negative number: ");
    if (scanf("%lld", &no) != 1 || no < 0)
    {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    temp = no;
    do
    {
        digits++;
        temp /= 10;
    } while (temp > 0);

    temp = no;
    do
    {
        int digit = (int)(temp % 10);
        sum += integer_power(digit, digits);
        temp /= 10;
    } while (temp > 0);

    if (sum == no)
        printf("%lld is an Armstrong number.\n", no);
    else
        printf("%lld is not an Armstrong number.\n", no);

    return 0;
}
