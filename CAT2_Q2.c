/*
Name:maina samuel muraguri
Reg No:CT100/G/26191/25
Description:program that enters hours worked in a week and the hourly wages

*/

#include <stdio.h>

int main() {
    float hours, rate, grossPay, tax, netPay;
    
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    if (hours > 40) {
        grossPay = (40 * rate) + ((hours - 40) * rate * 1.5); // overtime pay
    } else {
        grossPay = hours * rate;
    }

    if (grossPay <= 600) {
        tax = 0.15 * grossPay;
    } else {
        tax = (0.15 * 600) + (0.20 * (grossPay - 600));
    }

    netPay = grossPay - tax;

    printf("\n----- PAYSLIP -----\n");
    printf("Gross Pay: $%.2f\n", grossPay);
    printf("Tax:       $%.2f\n", tax);
    printf("Net Pay:   $%.2f\n", netPay);
    
return 0;
}