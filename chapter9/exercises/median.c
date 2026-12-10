/* Finds the median of three numbers */

#include <stdio.h>

double median(double x, double y, double z);

int main(void)
{
	double x, y, z;

	printf("Enter three numbers: ");
	scanf("%lf %lf %lf", &x, &y, &z);

	printf("Median number: %lf\n", median(x, y, z));

	return 0;
}

double median(double x, double y, double z)
{
	double median;

	if (x <= y)
		if (y <= z) median = y;
		else if (x <= z) median = z;
		else median = x;
	else if (z <= y) median = y;
	else if (x <= z) median = x;
	else median = z;
	return median;
}
