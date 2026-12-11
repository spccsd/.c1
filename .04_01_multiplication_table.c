#include <stdio.h>

int main()
{
    int no, i;

    printf("Enter a number: ");
    scanf("%d", &no);

    printf("Multiplication table of %d:\n", no);
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", no, i, no * i);

    return 0;
}
