#include <stdio.h>
#include <stdbool.h>

int main(void){
	int input;
	bool flag;
	printf("Enter 1 for yes or 0 for no: ");
	scanf("%d", &input);

	flag = input;

	printf("Flag: %d\n", flag);
	
	return 0;
}
