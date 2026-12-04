/* Calculates the area of a triangle */

#include <stdio.h>

double triangle_area(double base, double height);

double product(double base, double height)
{
	double product = base * height;
	return product / 2;
}

int main(void)
{
	double base, height;

	printf("Insert base: ");
	scanf("%lg", &base);

	printf("Insert height: ");
	scanf("%lg", &height);

	printf("Area of triangle is: %g\n", product(base, height));

	return 0;
}
