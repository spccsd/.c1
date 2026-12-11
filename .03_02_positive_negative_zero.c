#include <stdio.h>

int main()
{
    int no;

    printf("Enter a number: ");
    scanf("%d", &no);

    if (no > 0)
        printf("%d is a Positive number.\n", no);
    else if (no < 0)
        printf("%d is a Negative number.\n", no);
    else
        printf("Number is Zero.\n");

    return 0;
}
