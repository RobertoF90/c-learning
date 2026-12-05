/* Returns the number of digits in n */

#include <stdio.h>

int num_digits(int n);

int num_digits(int n)
{
	int digits = 0;

	while (n > 0)
	{
		digits++;
		n /= 10;
	}
	
	return digits;
}

int main(void)
{
	int n;

	printf("Enter a number: ");
	scanf("%d", &n);

	printf("Number of digits: %d\n", num_digits(n));
	
	return 0;
}
