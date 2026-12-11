#include <stdio.h>

int main()
{
    float r, area;

    printf("Enter radius of circle: ");
    scanf("%f", &r);

    area = 3.14 * r * r;

    printf("Area of Circle = %.2f\n", area);

    return 0;
}
