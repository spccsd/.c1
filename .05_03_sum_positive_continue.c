#include <stdio.h>

int main()
{
    int no, i, sum = 0;

    printf("Enter 10 integers:\n");
    for (i = 1; i <= 10; i++)
    {
        scanf("%d", &no);

        if (no < 0)
            continue;

        sum = sum + no;
    }

    printf("Sum of positive numbers = %d\n", sum);

    return 0;
}
