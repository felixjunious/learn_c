#include <stdio.h>

int main(void){
	int number, reversed;

	printf("Enter a three-digit number: ");
	scanf("%3d", &number);

	reversed = (number % 10) * 100 + (number % 100 / 10) * 10 + (number % 1000 / 100);

	printf("The reversal is: %d\n", reversed);

	return 0;
}
