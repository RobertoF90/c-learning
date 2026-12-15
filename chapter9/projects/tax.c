/* Modification of Programming Project 5 Chapter 5
 * Computes the amount of income tax */

#include <stdio.h>

float calculate_tax(float n);

int main(void)
{
	float income, tax;

	printf("Enter income amount: ");
	scanf("%f", &income);

	tax = calculate_tax(income);

	printf("Amount of tax due: $%.2f\n", tax);

	return 0;
}

float calculate_tax(float n)
{
	if (n < 750)
		return n / 100;
	if (n > 750 && n < 2250)
		return  7.5 + ((n - 750) * .2);
	if (n > 2250 && n < 3750)
		return 37.5 + ((n - 2250) * .3);
	if (n > 3750 && n < 5250)
		return 82.5 + ((n - 3750) * .4);
	if (n > 5250 && n < 7000)
		return 142.5 + ((n - 5250) * .5);
	if (n > 7000)
		return 230 + ((n - 7000) * .6);
	return 0;
}
