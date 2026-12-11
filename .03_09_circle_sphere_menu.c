#include <stdio.h>

int main()
{
    int choice;
    float r, ans;

    printf("1. Area of Circle\n");
    printf("2. Circumference of Circle\n");
    printf("3. Volume of Sphere\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    printf("Enter radius: ");
    scanf("%f", &r);

    switch (choice)
    {
        case 1:
            ans = 3.14 * r * r;
            printf("Area of Circle = %.2f\n", ans);
            break;

        case 2:
            ans = 2 * 3.14 * r;
            printf("Circumference of Circle = %.2f\n", ans);
            break;

        case 3:
            ans = (4.0 / 3) * 3.14 * r * r * r;
            printf("Volume of Sphere = %.2f\n", ans);
            break;

        default:
            printf("Invalid choice!\n");
            break;
    }
    return 0;
}
