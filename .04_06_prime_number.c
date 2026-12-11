#include <stdio.h>

int main()
{
    int no, i, flag = 1;

    printf("Enter a positive number: ");
    scanf("%d", &no);

    if (no < 2)
        flag = 0;

    for (i = 2; flag && i <= no / 2; i++)
    {
        if (no % i == 0)
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("%d is a Prime number.\n", no);
    else
        printf("%d is not a Prime number.\n", no);

    return 0;
}
