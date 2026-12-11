#include <stdio.h>

int main()
{
    int a, b, i;

    printf("Enter first number : ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Numbers between %d and %d are:\n", a, b);
    for (i = a + 1; i < b; i++)
        printf("%d ", i);

    return 0;
}
