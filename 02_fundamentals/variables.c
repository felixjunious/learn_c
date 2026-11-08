#include <stdio.h>

int main(void)
{
	int height, length, width, volume;

	height = 8;
	length = 12;
	width = 10;

	volume = height * length * width;

	printf("height	: %d\n", height);
	printf("length	: %d\n", length);
	printf("width	: %d\n", width);
	printf("volume	: %d\n", volume);
	
	float profit = 2150.48f;
	float profit_nof = 2150.48;

	printf("profit 		: %.2f\n", profit);
	printf("proft_nof	: %.2f\n", profit_nof);

	return 0;
}
