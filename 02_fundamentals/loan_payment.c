#include <stdio.h>

int main(void){
	
	float loan, year_rate, month_rate, growth_factor, monthly_payment;

	printf("Enter amount of loan: ");scanf("%f", &loan);
	printf("Enter interest rate: ");scanf("%f", &year_rate);
	printf("Enter monthly payment: ");scanf("%f", &monthly_payment);
	
	year_rate /= 100;
	month_rate = year_rate / 12;
	growth_factor = 1.0f + month_rate;

	loan = (loan * growth_factor) - monthly_payment;
	printf("Balance remaining after first payment: $%.2f\n", loan);

	loan = (loan * growth_factor) - monthly_payment;
        printf("Balance remaining after second payment: $%.2f\n", loan);
	
	loan = (loan * growth_factor) - monthly_payment;
        printf("Balance remaining after third payment: $%.2f\n", loan);

	

	return 0;
}
