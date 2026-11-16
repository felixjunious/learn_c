#include <stdio.h>
#define TAX_RATE 0.05f

int main(void){
	float amount, total;

	printf("Enter an amount: ");scanf("%f", &amount);
	
	total = (1.0f + TAX_RATE) * amount;

	printf("With tax added: $%.2f\n", total);

	return 0;
}
