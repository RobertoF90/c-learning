/* Asks the user to enter a series of integers, then sorts them */

#include <stdio.h>

#define N 5 

void selection_sort(int a[], int n);

int main(void)
{
	int a[N];
	int i;
	
	printf("Enter %d numbers: ", N);
	for (i = 0; i < N; i++)
		scanf("%d", &a[i]);

	selection_sort(a, N - 1);


	printf("Sorted: ");
	for (i = 0; i < N; i++)
		printf("%d ", a[i]);

	return 0;
}

void selection_sort(int a[], int n)
{
	int i, temp;

	if (n == 0) return;

	for (i = 0; i < n; i++)
	{
		if (a[i] > a[n])
		{
			temp = a[n];
			a[n] = a[i];
			a[i] = temp;
		}
	
		selection_sort(a, n - 1);
	}
}
