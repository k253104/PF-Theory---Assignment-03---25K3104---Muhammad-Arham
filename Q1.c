
#include <stdio.h>

double calc(double loan, double rate, int years, double inst, double extra){
    if(loan <= 0 || years <= 0) return 0;
    double interest = loan * rate / 100.0;
    double paid = inst + extra;
    double remaining = loan + interest - paid;
    if(remaining < 0) remaining = 0;
    printf("Year %d: Remaining = %.2f\n", years, remaining);
    return paid + calc(remaining, rate, years - 1, inst, extra);
}

int main(){
    double loan, rate, inst, extra;
    int years;

    printf("Enter loan amount: ");
    scanf("%lf", &loan);
    printf("Enter annual interest rate: ");
    scanf("%lf", &rate);
    printf("Enter number of years: ");
    scanf("%d", &years);
    printf("Enter yearly installment: ");
    scanf("%lf", &inst);
    printf("Enter extra yearly payment: ");
    scanf("%lf", &extra);

    double total = calc(loan, rate, years, inst, extra);
    printf("Total amount paid: %.2f\n", total);

    return 0;
}
