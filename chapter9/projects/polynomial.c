/* Computes the value of a polynomial */

#include <stdio.h>

int compute_polynomial(int n);

int main(void)
{
	int n, result;

	printf("Enter value: ");
	scanf("%d", &n);

	printf("Result: %d\n", compute_polynomial(n));

	return 0;
}

int compute_polynomial(int n)
{
	int a[6] = {3, 2, -5, -1, 7, -6};

	int i, j, x, result = 0;
	int power = 5;

	j = 0;

	while (power > 0)
	{

		for (i = 0; i < power; i++)
			x = n * n;
	
		result += a[j] * x;
	
		power--;
		j++;
	}

	return result;
}
