#include <stdio.h>

int fact(int n);

int main(void)
{
	int n;

	printf("Insert number: ");
	scanf("%d", &n);

	printf("Result: %d\n", fact(n));

	return 0;
}

int fact(int n)
{
	int result = 1;

	while (n > 0)
	{
		result *= n;
		n--;
	}

	return result;
}
