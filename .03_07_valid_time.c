#include <stdio.h>

int main()
{
    int h, m, s;

    printf("Enter time (hour minute second): ");
    scanf("%d %d %d", &h, &m, &s);

    if ((h >= 0 && h < 24) && (m >= 0 && m < 60) && (s >= 0 && s < 60))
        printf("%d:%d:%d is a Valid time.\n", h, m, s);
    else
        printf("%d:%d:%d is an Invalid time.\n", h, m, s);

    return 0;
}
