#include <stdio.h>

void nextchar(char ch, int n)
{
    int i;

    for (i = 1; i <= n; i++)
    {
        ch++;
        printf("%c ", ch);
    }

    printf("\n");
}

int main()
{
    char ch;
    int n;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Enter value of n: ");
    scanf("%d", &n);

    printf("Next %d characters after '%c' are:\n", n, ch);
    nextchar(ch, n);

    return 0;
}
