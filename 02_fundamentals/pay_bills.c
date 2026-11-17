#include <stdio.h>

int main(void){
	int amount, remainder, bills_count;
	
	printf("Enter a dollar amount: ");scanf("%d", &amount);
	
	bills_count = amount / 20;
	printf("$20 bills: %d\n", bills_count);

	remainder = amount - bills_count * 20;
	bills_count = remainder / 10;
	printf("$10 bills: %d\n", bills_count);

	remainder -= bills_count * 10;
	bills_count = remainder / 5;
	printf(" $5 bills: %d\n", bills_count);
	
	remainder -= bills_count * 5;
        printf(" $1 bills: %d\n", remainder);

	return 0;
}
