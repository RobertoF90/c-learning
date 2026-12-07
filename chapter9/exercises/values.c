/* returns largest, average and number of positive elements */

#include <stdio.h>

#define N 5 

int largest(int a[], int n);

int avg(int a[], int n);

int positive(int a[], int n);

int largest(int a[], int n)
{
	int i, largest = 0;

	for (i = 0; i < n; i++)
		if (a[i] > largest)
			largest = a[i];

	return largest;
}

int avg(int a[], int n)
{
	int i, avg = 0;

	for (i = 0; i < n; i++)
		avg += a[i];
	
	return avg / n;
}

int positive(int a[], int n)
{
	int i, positive = 0;

	for (i = 0; i < n; i++)
		if (a[i] > 0) positive++;

	return positive;
}

int main(void)
{
	int i;

	int a[N] = {};

	for (i = 0; i < N; i++)
	{
		printf("Insert number %d/%d: ", i + 1, N);
		scanf("%d", &a[i]);
	}

	printf("Largest number: %d\n", largest(a, N));
	printf("Average: %d\n", avg(a, N));
	printf("Positive numbers: %d\n", positive(a, N));

	return 0;
}
