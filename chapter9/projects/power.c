/* Modification of the power function from Section 9.6 */

#include <stdio.h>

int power(int x, int n);

int main(void)
{
	int x, n;

	printf("Enter a number and a power: ");
	scanf("%d %d", &x, &n);

	printf("Result: %d\n", power(x, n));

	return 0;
}

int power(int x, int n)
{
	int result;

	if (n == 0)
		return 1;
		
	if (n % 2 == 1) 	
		return x * power(x, n - 1);
	else 
	{
		result = power(x, n / 2);
		return result * result;
	}

}
