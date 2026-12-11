#include <stdio.h>

int main()
{
    int a, b, ans;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    ans = a * b;

    printf("Multiplication = %d\n", ans);

    return 0;
}
