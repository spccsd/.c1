#include <stdio.h>

int main(void)
{
    long long no, original;
    int digit;
    long long sum = 0;

    printf("Enter a number: ");
    if (scanf("%lld", &no) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    original = no;
    if (no < 0)
        no = -no;

    do
    {
        digit = (int)(no % 10);
        sum += digit;
        no /= 10;
    } while (no > 0);

    printf("Sum of digits of %lld is %lld\n", original, sum);
    return 0;
}
