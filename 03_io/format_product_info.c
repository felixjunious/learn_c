#include <stdio.h>

int main(void){
	int item_nr, month, day, year;
	float price;

	printf("Enter item number: ");
	scanf("%d", &item_nr);

	printf("Enter unit price: ");
	scanf("%f", &price);

	printf("Enter purchase date (mm/dd/yyyy): ");
	scanf("%d/%d/%d", &month, &day, &year);

	printf("Item\t\tUnit\t\tPurchase\n");
	printf("\t\tPrice\t\tDate\n");
	printf("%d\t\t$%7.2f\t%.2d/%.2d/%.4d\n", item_nr, price, month, day, year);

	return 0;
}
