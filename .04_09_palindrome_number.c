#include <stdio.h>

int main(void)
{
    long long no, original, reversed = 0;

    printf("Enter a non-negative number: ");
    if (scanf("%lld", &no) != 1 || no < 0)
    {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    original = no;
    do
    {
        reversed = reversed * 10 + no % 10;
        no /= 10;
    } while (no > 0);

    if (original == reversed)
        printf("%lld is a Palindrome number.\n", original);
    else
        printf("%lld is not a Palindrome number.\n", original);

    return 0;
}
