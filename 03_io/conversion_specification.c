#include <stdio.h>

int main(void){
	
	int i ,j;
	float x, y;

	i = 5;
	j = 20;
	x = 64.3531f;
	y = 1561.0f;

	printf("i = %d, j = %d, x = %f, y = %f\n", i, j, x, y);
	printf("%d %d\n", i);
	printf("%d\n", i, j);
	printf("%f %d\n", i, j);
	return 0;
}
