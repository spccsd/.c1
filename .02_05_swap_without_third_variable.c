#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter first number : ");
    scanf("%d", &a);

    printf("Enter second number : ");
    scanf("%d", &b);

    printf("\nBefore Swapping :");
    printf("\nFirst Number = %d, Second Number = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("\nAfter Swapping :");
    printf("\nFirst Number = %d, Second Number = %d\n", a, b);

    return 0;
}
