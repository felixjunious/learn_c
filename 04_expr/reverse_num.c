#include <stdio.h>

int main(void){
	int number, reversed;

	printf("Enter a two-digit number: ");
	scanf("%2d", &number);
	
	reversed = (number % 10) * 10 + number / 10;
	printf("The reversal is: %d\n", reversed);
	return 0;
}
