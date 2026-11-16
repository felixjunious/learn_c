#include <stdio.h>

int main(void){
	int x, x2, x3, x4, x5, result;
	
	printf("Enter x: ");scanf("%d", &x);
	
	x2 = x * x;
	x3 = x2 * x;
	x4 = x3 * x;
	x5 = x4 * x;
	
	result = 3 * x5 + 2 * x4 - 5 * x3 - x2 + 7 * x - 6;
	printf("Result: %d\n", result);

	return 0;
}
