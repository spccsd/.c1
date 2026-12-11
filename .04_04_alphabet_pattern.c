#include <stdio.h>

int main()
{
    int n, i, j;
    char ch;

    printf("Enter number of rows: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 26)
    {
        printf("Please enter a number of rows from 1 to 26.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        ch = 'A';
        for (j = 0; j < i; j++)
        {
            printf("%c ", ch);
            ch++;
        }
        printf("\n");
    }

    return 0;
}
