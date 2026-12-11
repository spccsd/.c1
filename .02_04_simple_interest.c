#include <stdio.h>

int main()
{
    float principal, rate, time;
    float simple_interest, total_amount;

    printf("Enter Principal Amount (P) in Rs. : ");
    scanf("%f", &principal);

    printf("Enter Annual Rate of Interest (R %%): ");
    scanf("%f", &rate);

    printf("Enter Time Period (T) in years : ");
    scanf("%f", &time);

     simple_interest = (principal * rate * time) / 100;
    total_amount = principal + simple_interest;

    printf("\n---------------- RESULT -----------------\n");
    printf("Principal Amount (P) : Rs. %.2f\n", principal);
    printf("Rate of Interest (R) : %.2f %%\n", rate);
    printf("Time Period (T)      : %.2f years\n", time);
    printf("-----------------------------------------\n");
    printf("Simple Interest (SI) : Rs. %.2f\n", simple_interest);
    printf("Total Amount Payable : Rs. %.2f\n", total_amount);
    printf("=========================================\n");

    return 0;
}
