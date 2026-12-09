/* Evaluates the inner product */

#include <stdio.h>

#define N 10

double inner_product(double a[], double b[], int n);

int main(void)
{
	double a[] = {1, 2, 3};
	double b[] = {4, 5, 6};

	printf("Inner product: %lf\n", 	inner_product(a, b, N));

	return 0;
}

double inner_product(double a[], double b[], int n)
{
	double result = 0;
	int i;

	for (i = 0; i < n - 1; i++)
		result += a[i] * b[i];

	return result;
}
