/* Returns true if any element of an array has the value 0 */

#include <stdio.h>
#include <stdbool.h>

bool has_zero(int a[], int n);

int main(void)
{
	// int a[] = {1, 1, 0, 1, 1};
	int a[] = {1, 1, 1, 1, 1};

	int n = 5;

	bool result = has_zero(a, n);

	if (result) printf("True\n");
	else printf("False\n");

	return 0;
}

bool has_zero(int a[], int n)
{
	int i;

	for (i = 0; i < n; i++)
		if (a[i] == 0)
			return true;
	return false;
}
