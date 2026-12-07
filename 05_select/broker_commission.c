#include <stdio.h>

int main(void){
	float transaction_size, comission;
	
	printf("Enter value of trade: ");
	scanf("%f", &transaction_size);

	if (transaction_size < 2500.00f)
		comission = 30.00f + 0.017f * transaction_size;
	else if (transaction_size < 6250.00f)
		comission = 56.00f + 0.0066f * transaction_size;
	else if (transaction_size < 20000.00f)
		comission = 76.00f + 0.0034f * transaction_size;
	else if (transaction_size < 50000.00f)
		comission = 100.00f + 0.0022f * transaction_size;
	else if (transaction_size < 500000.00f)
		comission = 155.00f + 0.0011f * transaction_size;
	else
		comission = 255.00f + 0.0009f * transaction_size;
	
	if (comission < 39.00f)
		comission = 39.00f;
	
	printf("Comission: $%.2f\n", comission);

	
	return 0;
}
