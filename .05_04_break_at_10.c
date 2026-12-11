#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 20; i++)
    {
        if (i == 10)
            break;

        printf("%d ", i);
    }

    printf("\nLoop stopped at %d\n", i);

    return 0;
}
