/* Returns the kth digit in n */

#include <stdio.h>

int digit(int n, int k);

int digit(int n, int k)
{
	int i, digit = 1;

	for (i = 1; i < k; i++)
		digit *= 10;

	return (n / digit)  % 10;
}

int main(void)
{
	int n, k;

	printf("Insert number and digit to retrieve: ");
	scanf("%d %d", &n, &k);

	printf("The digit is: %d\n", digit(n, k));

	return 0;
}
