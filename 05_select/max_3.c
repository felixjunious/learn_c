#include <stdio.h>

int main(void){
	int i, j, k, max;
	printf("Enter three numbers (num_1 num_2 num_3): ");
	scanf("%d %d %d", &i, &j, &k);

	if (i > j) {
		if (i > k) max = i;
		else max = k;
	} else {
		if (j > k) max = j;
		else max = k;
	}
	
	printf("max: %d\n", max);
	return 0;
}
