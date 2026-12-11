#include <stdio.h>

int main()
{
    float u, a, t, v, s;

    printf("Enter initial velocity (u): ");
    scanf("%f", &u);

    printf("Enter acceleration (a)    : ");
    scanf("%f", &a);

    printf("Enter time (t)            : ");
    scanf("%f", &t);

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;

    printf("Final velocity (v)     = %.2f\n", v);
    printf("Distance travelled (s) = %.2f\n", s);

    return 0;
}
