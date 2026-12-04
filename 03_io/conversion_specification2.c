#include <stdio.h>

int main(void){
	int i, j;
	float x, y;
	
	i = 3;
	j = 7;
	x = 12.3456f;
	y = 9847.1f;

	printf("%d %d\n", i);
	printf("%d\n", i, j);
	printf("%f %d\n", i , x);

	int a = 123;

	printf("%5d\n", a);
	printf("%-6d\n",a);
	return 0;
}
