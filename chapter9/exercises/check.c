/* checks if x and y fall between 0 and n - 1 */

#include <stdio.h>

int check(int x, int y, int n);

int check(int x, int y, int n) 
{
	if (x >= 0 && x <= n - 1 && y >= 0 && y <= n - 1)
		return 1;
	else
		return 0;
}

int main(void)
{	
	int x, y, n;

	printf("Insert x: ");
	scanf("%d", &x);

	printf("Insert y: ");
	scanf("%d", &y);

	printf("Insert n: ");
	scanf("%d", &n);

	if (check(x, y, n))
		printf("%d and %d fall between 0 and %d\n", x, y, n);
	else
		printf("%d and %d do not fall between 0 and %d\n", x, y, n);

	return 0;
}
