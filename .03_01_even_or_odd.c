#include <stdio.h>

int main()
{
    int no;

    printf("Enter an integer: ");
    scanf("%d", &no);

    if (no % 2 == 0)
        printf("%d is an Even number.\n", no);
    else
        printf("%d is an Odd number.\n", no);

    return 0;
}
