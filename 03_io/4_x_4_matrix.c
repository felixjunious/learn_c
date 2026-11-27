#include <stdio.h>

int main(void){
	int x11, x12, x13, x14, x21, x22, x23, x24, x31, x32, x33, x34, x41, x42, x43, x44;

	printf("Enter the numbers from 1 to 16 in any order:\n");
	scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &x11, &x12, &x13, &x14, &x21, &x22, &x23, &x24, &x31, &x32, &x33, &x34, &x41, &x42, &x43, &x44);

	printf("%d\t%d\t%d\t%d\n", x11, x12, x13, x14);
	printf("%d\t%d\t%d\t%d\n", x21, x22, x23, x24);
	printf("%d\t%d\t%d\t%d\n", x31, x32, x33, x34);
	printf("%d\t%d\t%d\t%d\n", x41, x42, x43, x44);

	printf("Row sums: %d %d %d %d\n", (x11+x21+x31+x41), (x12+x22+x32+x42), (x13+x23+x33+x43), (x14+x24+x34+x44));
	printf("Column sums: %d %d %d %d\n", (x11+x12+x13+x14), (x21+x22+x23+x24), (x31+x32+x33+x34), (x41+x42+x43+x44));
	printf("Diagonal sums: %d %d\n", (x11+x22+x33+x44), (x14+x23+x32+x41));
	return 0;
}
