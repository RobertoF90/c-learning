/* Prints an n x n magic square */

#include <stdio.h>
#include <stdbool.h>

int main(void) 
{
	int i, j, k, n;

	printf("This program creates a magic square of specified size.\n");
	printf("The size must be an odd number between 1 and 99.\n");
	printf("Enter size of magic square: ");
	scanf("%d", &n);

	int square[n][n] = {};

	i = 0;
	j = n / 2;
	k = 1;

	while(true) 
	{
		if (k > n * n) break;
		
	
		if (square[i][j] == 0) 
		{
			square[i][j] = k;
			k++;
			
			i--;
			j++;

			if (i < 0) i = n - 1;
			if (j > n - 1) j = 0;
		
		} else {

		  	j--;
			i++;
		
			if (i > n - 1) i = 0;
			if (j < 0) j = n - 1;
		
			i++;
		}
	}

	int rows[n] = {};
	int col[n] = {};
	int diag = 0;

	for (i = 0; i < n; i++)
	{
		for (j = 0; j < n; j++)
		{
			rows[i] += square[i][j];
			col[j] += square[i][j];
		}

	}
/* TEST	
	for (i = 0; i < n; i++)
	{
		printf("\t %d", col[i]);
		
		for (j = 0; j < n; j++)
		{
			printf("\t%d", rows[i]);
			if (j == n -1) printf("\n");
		}
	}
*/
	for (i = 0; i < n; i++)
	{
		printf("\n");

		for (j = 0; j < n; j++)
		{
			printf("\t%d ", square[i][j]);
		}
	}
	printf("\n\n");

	return 0;
}
