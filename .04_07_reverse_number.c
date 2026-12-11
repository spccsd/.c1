#include <stdio.h>

int main(void)
{
    long long no, original, reversed = 0;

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
        reversed = reversed * 10 + no % 10;
        no /= 10;
    } while (no > 0);

    if (original < 0)
        reversed = -reversed;

    printf("Reverse of %lld is %lld\n", original, reversed);
    return 0;
}
