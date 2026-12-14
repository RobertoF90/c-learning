#include <stdio.h>

int fact (int n);

int main(void)
{
	int n;

	printf("Insert number: ");
	scanf("%d", &n);

	printf("Factorial of %d: %d", n, fact(n));

	return 0;
}

int fact(int n)
{
	return n <= 1 ? 1 : n * fact(n - 1);
}
