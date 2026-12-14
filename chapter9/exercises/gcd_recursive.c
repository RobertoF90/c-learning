/* Recursive version of gcd.c */

#include <stdio.h>

int gcd(int m, int n);

int main(void)
{
	int m, n;

	printf("Enter two integers: ");
	scanf("%d %d", &m, &n);

	printf("Greatest common divisor: %d\n", gcd(m, n));

	return 0;
}


int gcd(int m, int n)
{
	int r;

//	if (n == 0) return m;
//	else return gcd(n, m % n);

	return n == 0 ? m : gcd(n, m % n);
}

