#include <stdio.h>

int main()
{
    int no;

    while (1)
    {
        printf("Enter a number: ");
        if (scanf("%d", &no) != 1)
        {
            printf("Input ended. Loop stopped.\n");
            break;
        }

        if (no < 0)
            break;

        printf("You entered %d\n", no);
    }

    printf("Negative number entered. Loop stopped.\n");

    return 0;
}
